#include "DetectorConstruction01.hh"

#include "G4Box.hh"
#include "G4Cons.hh"
#include "G4LogicalVolume.hh"
#include "G4NistManager.hh"
#include "G4PVPlacement.hh"
#include "G4SystemOfUnits.hh"
#include "G4Trd.hh"

DetectorConstruction01::DetectorConstruction01()
{

}

DetectorConstruction01::~DetectorConstruction01()
{

}

G4VPhysicalVolume *DetectorConstruction01::Construct()
{
    G4bool checkOverlaps = true;

    G4NistManager *nist = G4NistManager::Instance();
    G4double scint_sizeX = 50 * cm, scint_sizeY = 50 * cm, scint_sizeZ = 50 *cm;
    
    G4double xWorld = 3.5* scint_sizeX;
    G4double yWorld = 3.5* scint_sizeY;    
    G4double zWorld = 3.5* scint_sizeZ;

    G4Material* world_mat = nist->FindOrBuildMaterial("G4_AIR");

    //length, height width, takes half and multiply bcs it starts form the origin
    G4Box *solidWorld = new G4Box("World", 0.5*xWorld , 0.5*yWorld , 0.5*zWorld);

    G4LogicalVolume *logicalWorld = new G4LogicalVolume(solidWorld, world_mat, "World");

    G4VPhysicalVolume *physicalWorld = new G4PVPlacement(0, G4ThreeVector(0., 0., 0.), logicalWorld, "World", 0, false, 0, checkOverlaps );

    G4Material *scint_mat = nist->FindOrBuildMaterial("G4_PLASTIC_SC_VINYLTOLUENE");

    G4Box *solidScint = new G4Box("Scintillator", 0.5*scint_sizeX, 0.5*scint_sizeY,0.5*scint_sizeZ);


    G4LogicalVolume *logicalScint = new G4LogicalVolume(solidScint,scint_mat,"Scintillator");
    G4ThreeVector pos1 = G4ThreeVector (1. *cm , 1. *cm,1*cm);
    new G4PVPlacement(0,pos1,logicalScint,"Scintillator",logicalWorld,false,0,checkOverlaps);
    
    
    
    
    return physicalWorld;

}