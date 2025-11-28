#ifndef PRIMARYGENERATOR01_HH
#define PRIMARYGENERATOR01_HH

#include "G4VUserPrimaryGeneratorAction.hh"
#include "G4ParticleDefinition.hh"
#include "G4ParticleGun.hh"
#include "G4ParticleTable.hh"
#include "G4SystemOfUnits.hh"

class PrimaryGenerator01 : public G4VUserPrimaryGeneratorAction
{
    public:
        PrimaryGenerator01();
        ~PrimaryGenerator01();

            virtual void GeneratePrimaries(G4Event *);

    private:
        G4ParticleGun *fParticleGun;
};




#endif


