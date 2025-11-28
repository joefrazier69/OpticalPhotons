#include "PhysicsList01.hh"
#include "G4EmStandardPhysics.hh"

PhysicsList01::PhysicsList01()
{
    // Em phsyics
    RegisterPhysics(new G4EmStandardPhysics());

}

PhysicsList01::~PhysicsList01()
{
}