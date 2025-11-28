#ifndef ACTIONINITIALIZATION01_HH
#define ACTIONINITIALIZATION01_HH

#include "G4VUserActionInitialization.hh"
#include "PrimaryGenerator01.hh"

class ActionInitialization01 : public G4VUserActionInitialization
{
public:
    ActionInitialization01();
    ~ActionInitialization01();

    virtual void BuildForMaster() const;
    virtual void Build() const;
};

#endif