#ifndef _EC_MOTOR_VEHICLE_H
#define _EC_MOTOR_VEHICLE_H

#include <vector>
#include "ECVehicleParts.h"

// Generic vehicle
class ECMotorVehicle
{
public:
  ECMotorVehicle() : pe(NULL) {}
  virtual ~ECMotorVehicle()
  {
    delete pe;
  }

  void SetDiscount(int d){};
  void SetTaxRate(double r){};

  double GetPrice() const
  {
    double tot = 0.0;
    tot += pe->GetCost();
    for (auto x : listWheels)
    {
      tot += x.GetCost();
    }
    for (auto x : listLights)
    {
      tot += x.GetCost();
    }
    // by now, tot = sum of cost of parts
    tot *= 1.5;

    // discount?
    tot -= GetDiscount();

    // tax
    return (GetTaxRate() + 1.0) * tot;
  }

protected:
  void SetEngine(ECEngine *peIn)
  {
    pe = peIn;
  }
  void AddWheel(ECWheel w) { listWheels.push_back(w); }
  void AddLight(ECLight l) { listLights.push_back(l); }
  virtual double GetDiscount() const { return 0; }
  virtual double GetTaxRate() const = 0;

private:
  ECEngine *pe;
  std::vector<ECWheel> listWheels;
  std::vector<ECLight> listLights;
};

// Car
class ECCar : public ECMotorVehicle
{
public:
  ECCar(EC_ENGINE_TYPE t, int szWheel)
  {
    ECEngine *pe = new ECEngine(t);
    SetEngine(pe);
    for (int i = 0; i < 4; ++i)
    {
      ECWheel w(szWheel);
      AddWheel(w);
    }
  }

protected:
  // what to put here?
  virtual double GetTaxRate() const { return 0.1; }
};

// Truck
class ECTruck : public ECMotorVehicle
{
public:
  ECTruck(int numWheels, int szWheel)
  {
    // Set the six-cylinder engine
    ECEngine *engine = new ECEngine(EC_ENGINE_6CYL);
    SetEngine(engine);

    // Add the specified number of wheels
    for (int i = 0; i < numWheels; ++i)
    {
      ECWheel wheel(szWheel);
      AddWheel(wheel);
    }

    // Add eight lights
    for (int i = 0; i < 8; ++i)
    {
      ECLight light;
      AddLight(light);
    }

    // Set the discount and tax rate for the truck
    SetDiscount(1000);
    SetTaxRate(0.08);
  }

protected:
  double GetDiscount() const override { return 1000; } // Trucks get a $1000 discount
  double GetTaxRate() const override { return 0.08; }  // Trucks have an 8% sales tax
};

// Motocycle
class ECMotocycle : public ECMotorVehicle
{
public:
  ECMotocycle()
  {
    // Set the four-cylinder engine
    ECEngine *engine = new ECEngine(EC_ENGINE_4CYL);
    SetEngine(engine);

    // Add two 17-inch wheels
    ECWheel wheel(17);
    AddWheel(wheel);
    AddWheel(wheel);

    // Add two lights
    ECLight light;
    AddLight(light);
    AddLight(light);

    // The discount and tax rate for motorcycles are already set in the protected methods
  }

protected:
  double GetDiscount() const override { return 100; } // Motorcycles get a $100 discount
  double GetTaxRate() const override { return 0.15; } // Motorcycles have a 15% sales tax
};

#endif
