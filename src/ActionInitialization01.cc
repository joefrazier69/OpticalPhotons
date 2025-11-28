#include "ActionInitialization01.hh"

ActionInitialization01::ActionInitialization01()
{}

ActionInitialization01::~ActionInitialization01()
{}

void ActionInitialization01::BuildForMaster() const

{}

void ActionInitialization01::Build() const 
{
    PrimaryGenerator01 *generator = new PrimaryGenerator01();
    SetUserAction(generator);
}

    