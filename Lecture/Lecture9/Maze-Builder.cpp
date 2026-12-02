#include <iostream>
#include <map>
using namespace std;

enum Direction { North, South, East, West };

//
// ===== Base Component: MapSite =====
//
class MapSite {
public:
  virtual void Enter() = 0;
  virtual ~MapSite() = default;
  virtual string Info() = 0;
};

//
// ===== Basic Maze Elements =====
//
class Room : public MapSite {
public:
  explicit Room(int roomNo);
  MapSite* GetSide(Direction) const;
  void SetSide(Direction, MapSite*);
  virtual void Enter() override;
  virtual string Info() override { return "Room"; }

  int GetRoomNumber() const { return _roomNumber; }

private:
  MapSite* _sides[4];
  int _roomNumber;
};

Room::Room(int roomNo) : _roomNumber(roomNo) {
  for (auto& side : _sides) side = nullptr;
}

MapSite* Room::GetSide(Direction d) const {
  return _sides[d];
}

void Room::SetSide(Direction d, MapSite* site) {
  _sides[d] = site;
}

void Room::Enter() {
  cout << "You entered room " << _roomNumber << endl;
}

class Wall : public MapSite {
public:
  Wall() = default;
  virtual void Enter() override {
    cout << "You hit a wall." << endl;
  }
  virtual string Info() override { return "Wall"; }
};

class Door : public MapSite {
public:
  Door(Room* = nullptr, Room* = nullptr);
  virtual void Enter() override;
  Room* OtherSideFrom(Room*);
  virtual string Info() override { return "Door"; }

private:
  Room* _room1;
  Room* _room2;
  bool _isOpen;
};

Door::Door(Room* r1, Room* r2)
  : _room1(r1), _room2(r2), _isOpen(false) {}

void Door::Enter() {
  cout << "You opened the door." << endl;
  _isOpen = true;
}

Room* Door::OtherSideFrom(Room* room) {
  if (room == _room1) return _room2;
  else if (room == _room2) return _room1;
  else return nullptr;
}

//
// ===== Maze Container =====
//
class Maze {
public:
  Maze() = default;
  void AddRoom(Room*);
  Room* RoomNo(int) const;
  void ShowMaze() const; 
  
private:
  map<int, Room*> _rooms;
};

void Maze::AddRoom(Room* r) {
  _rooms[r->GetRoomNumber()] = r;
}

Room* Maze::RoomNo(int n) const {
  auto it = _rooms.find(n);
  return it != _rooms.end() ? it->second : nullptr;
}

void Maze::ShowMaze() const {
    cout << "\n--- Maze Layout ---" << endl;

    for (const auto& [roomNo, room] : _rooms) {
      cout << room->Info() << " " << roomNo << " sides:" << endl;
        static const char* dirName[] = { "North", "South", "East", "West" };

        for (int d = 0; d < 4; ++d) {
            MapSite* side = room->GetSide(static_cast<Direction>(d));
            cout << "  " << dirName[d] << ": ";

            if (dynamic_cast<Wall*>(side)) cout << side->Info();
            else if (dynamic_cast<Door*>(side)) cout << side->Info();
            else if (dynamic_cast<Room*>(side)) cout << side->Info();
            else if (!side) cout << "(None)";
            else cout << "Unknown";

            cout << endl;
        }
    }
    cout << "-------------------\n" << endl;
}

class MazeFactory {
public:
  virtual ~MazeFactory() = default;

  virtual Maze* MakeMaze() const { return new Maze; }
  virtual Wall* MakeWall() const { return new Wall; }
  virtual Room* MakeRoom(int n) const { return new Room(n); }
  virtual Door* MakeDoor(Room* r1, Room* r2) const { return new Door(r1, r2); }
};

class MazeBuilder {
public:
  virtual ~MazeBuilder() = default;
  virtual void BuildMaze() {}
  virtual void BuildRoom(int) {}
  virtual void BuildDoor(int, int) {}
  virtual Maze* GetMaze() { return nullptr; }
};

//
// ===== Factory Method Example =====
//
class MazeGame {
public:
  virtual ~MazeGame() = default;
  
  Maze* CreateMaze();
  Maze* CreateMaze(MazeFactory& factory);
  Maze* CreateMaze(MazeBuilder& builder);

  // Factory methods
  virtual Maze* MakeMaze() const { return new Maze; }
  virtual Room* MakeRoom(int n) const { return new Room(n); }
  virtual Wall* MakeWall() const { return new Wall; }
  virtual Door* MakeDoor(Room* r1, Room* r2) const { return new Door(r1, r2); }
};

// CreateMaze with Factory method
Maze* MazeGame::CreateMaze() {
  Maze* aMaze = MakeMaze();
  Room* r1 = MakeRoom(1);
  Room* r2 = MakeRoom(2);
  Door* aDoor = MakeDoor(r1, r2);

  aMaze->AddRoom(r1);
  aMaze->AddRoom(r2);

  r1->SetSide(North, MakeWall());
  r1->SetSide(East, aDoor);
  r1->SetSide(South, MakeWall());
  r1->SetSide(West, MakeWall());
  
  r2->SetSide(North, MakeWall());
  r2->SetSide(East, MakeWall());
  r2->SetSide(South, MakeWall());
  r2->SetSide(West, aDoor);

  return aMaze;
}

//CreateMaze with Abstract Factory
Maze* MazeGame::CreateMaze(MazeFactory& factory) {
  Maze* aMaze = factory.MakeMaze();
  Room* r1 = factory.MakeRoom(1);
  Room* r2 = factory.MakeRoom(2);
  Door* aDoor = factory.MakeDoor(r1, r2);
  
  aMaze->AddRoom(r1);
  aMaze->AddRoom(r2);
  
  r1->SetSide(North, factory.MakeWall());
  r1->SetSide(East, aDoor);
  r1->SetSide(South, factory.MakeWall());
  r1->SetSide(West, factory.MakeWall());
  
  r2->SetSide(North, factory.MakeWall());
  r2->SetSide(East, factory.MakeWall());
  r2->SetSide(South, factory.MakeWall());
  r2->SetSide(West, aDoor);
  
  return aMaze;
}
//CreateMaze with Builder
Maze* MazeGame::CreateMaze(MazeBuilder& builder) {
  builder.BuildMaze();
  builder.BuildRoom(1);
  builder.BuildRoom(2);
  builder.BuildDoor(1, 2);
  return builder.GetMaze();
}

//
// ===== Enchanted Maze Example =====
//
class Spell {};

class EnchantedRoom : public Room {
public:
  EnchantedRoom(int n, Spell* s) : Room(n), _spell(s) {}
  virtual string Info() {return "Enchanted Room"; }
private:
  Spell* _spell;
};

class DoorNeedingSpell : public Door {
public:
  DoorNeedingSpell(Room* r1, Room* r2) : Door(r1, r2) {}
  virtual string Info() {return "Door Needing Spell"; }
};

class EnchantedMazeGame : public MazeGame {
public:
  EnchantedMazeGame() = default;
  
  virtual Room* MakeRoom(int n) const override {
    return new EnchantedRoom(n, CastSpell());
  }
  
  virtual Door* MakeDoor(Room* r1, Room* r2) const override {
    return new DoorNeedingSpell(r1, r2);
  }
  
protected:
  Spell* CastSpell() const { return new Spell; }
};

//
// ===== Bombed Maze Example =====
//
class BombedWall : public Wall {
public:
  BombedWall() = default;
  virtual string Info() {return "Bombed Wall"; }
};

class RoomWithABomb : public Room {
public:
  RoomWithABomb(int n) : Room(n) {}
  virtual string Info() {return "Room with Bomb"; }
};

class BombedMazeGame : public MazeGame {
public:
  BombedMazeGame() = default;
  
  virtual Wall* MakeWall() const override { return new BombedWall; }
  virtual Room* MakeRoom(int n) const override { return new RoomWithABomb(n); }
};

//
// ===== Abstract Factory Example =====
//
class BombedMazeFactory : public MazeFactory {
public:
  virtual Wall* MakeWall() const override {
    return new BombedWall;
  }
  
  virtual Room* MakeRoom(int n) const override {
    return new RoomWithABomb(n);
  }
};

class EnchantedMazeFactory : public MazeFactory {
public:
  virtual Room* MakeRoom(int n) const override {
    return new EnchantedRoom(n, CastSpell());
  }
  
  virtual Door* MakeDoor(Room* r1, Room* r2) const override {
    return new DoorNeedingSpell(r1, r2);
  }
  
protected:
  Spell* CastSpell() const { return new Spell; }
};

//
// ===== Builder Pattern Example =====
//
class StandardMazeBuilder : public MazeBuilder {
public:
  StandardMazeBuilder() : _currentMaze(nullptr) {}

  virtual void BuildMaze() override {
    _currentMaze = new Maze;
  }
  
  virtual void BuildRoom(int n) override {
    if (!_currentMaze->RoomNo(n)) {
      Room* room = new Room(n);
      _currentMaze->AddRoom(room);
      room->SetSide(North, new Wall);
      room->SetSide(South, new Wall);
      room->SetSide(East, new Wall);
      room->SetSide(West, new Wall);
    }
  }
  
  virtual void BuildDoor(int n1, int n2) override {
    Room* r1 = _currentMaze->RoomNo(n1);
    Room* r2 = _currentMaze->RoomNo(n2);
    Door* d = new Door(r1, r2);

    // Here we made an unrealistc assumption that r1 and r2 are adjacent and r1 is on the left side of r2.
    r1->SetSide(East, d);
    r2->SetSide(West, d);
  }
  
  virtual Maze* GetMaze() override {
    return _currentMaze;
  }

private:
  Maze* _currentMaze;
};


int main() {

  MazeGame game;

  cout << "=== Factory Method Maze ===" << endl;
  Maze* maze1 = game.CreateMaze();
  maze1->ShowMaze();
  
  cout << "\n=== Bombed Maze ===" << endl;
  BombedMazeGame bombedGame;
  Maze* maze2 = bombedGame.CreateMaze();
  maze2->ShowMaze();
  
  cout << "\n=== Enchanted Maze ===" << endl;
  EnchantedMazeGame enchantedGame;
  Maze* maze3 = enchantedGame.CreateMaze();
  maze3->ShowMaze();
  
  delete maze1;
  delete maze2;
  delete maze3;

  cout << "\n=== Abstract Factory: Enchanted Maze ===\n";
  EnchantedMazeFactory enchantedFactory;
  Maze* enchantedMaze = game.CreateMaze(enchantedFactory);
  enchantedMaze->ShowMaze();

  cout << "\n=== Abstract Factory: Bombed Maze ===\n";
  BombedMazeFactory bombedFactory;
  Maze* bombedMaze = game.CreateMaze(bombedFactory);
  bombedMaze->ShowMaze();
  
  delete enchantedMaze;
  delete bombedMaze;
  
  cout << "\n=== Builder Maze ===" << endl;
  StandardMazeBuilder builder;
  Maze* builderMaze = game.CreateMaze(builder);
  builderMaze->ShowMaze();

  delete builderMaze;
  return 0;
}

