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

//
// ===== Original MazeGame =====
//
class MazeGame {
public:
  virtual ~MazeGame() = default;
  Maze* CreateMaze();
};

Maze* MazeGame::CreateMaze() {
  Maze* aMaze = new Maze;
  Room* r1 = new Room(1);
  Room* r2 = new Room(2);
  Door* theDoor = new Door(r1, r2);

  aMaze->AddRoom(r1);
  aMaze->AddRoom(r2);

  r1->SetSide(North, new Wall);
  r1->SetSide(East, theDoor);
  r1->SetSide(South, new Wall);
  r1->SetSide(West, new Wall);

  r2->SetSide(North, new Wall);
  r2->SetSide(East, new Wall);
  r2->SetSide(South, new Wall);
  r2->SetSide(West, theDoor);
  
  return aMaze;
}

int main() {

  MazeGame game;
  
  cout << "=== Maze Game First Attempt ===" << endl;
  Maze* maze1 = game.CreateMaze();
  maze1->ShowMaze();
    
  delete maze1;
  return 0;
}

