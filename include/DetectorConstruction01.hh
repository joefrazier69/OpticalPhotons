#ifndef DETECTORCONSTRUCTION01_HH
#define DETECTORCONSTRUCTION01_HH

#include "G4VUserDetectorConstruction.hh"
#include "G4Box.hh"
#include "G4LogicalVolume.hh"
#include "G4VPhysicalVolume.hh"
#include "G4PVPlacement.hh"
#include "G4Material.hh"
#include "G4NistManager.hh"
#include "G4SystemOfUnits.hh"
#include "G4UnitsTable.hh"

class DetectorConstruction01 : public G4VUserDetectorConstruction

{
    public:
        DetectorConstruction01();
        virtual ~DetectorConstruction01();

        virtual G4VPhysicalVolume *Construct();

};
#endif