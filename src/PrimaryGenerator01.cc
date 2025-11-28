#include "PrimaryGenerator01.hh"


PrimaryGenerator01::PrimaryGenerator01()
{
    fParticleGun = new G4ParticleGun(1);

    //particle position
    G4double x = 0. *m;
    G4double y = 0. *m;
    G4double z = 0.8 *m;

    G4ThreeVector pos(x,y,z);

    //particle direction 
    G4double px = 0.;
    G4double py = 0.;
    G4double pz = -1.;

    G4ThreeVector mom(px,py,pz);
    
    //particle type
    G4ParticleTable *particleTable = G4ParticleTable::GetParticleTable();
    G4ParticleDefinition *particle = particleTable->FindParticle("e-");

    fParticleGun->SetParticlePosition(pos);
    fParticleGun->SetParticleMomentumDirection(mom);
    fParticleGun->SetParticleEnergy(10 * GeV);
    fParticleGun->SetParticleDefinition(particle);

}

PrimaryGenerator01::~PrimaryGenerator01()
{
    //destructer deletes 
    delete fParticleGun;
}

void PrimaryGenerator01::GeneratePrimaries(G4Event *anEvent)
{
        //vertex creating
        fParticleGun->GeneratePrimaryVertex(anEvent);
        
}