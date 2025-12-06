#ifndef UE4SS_SDK_VAMP_DefaultUnit_HPP
#define UE4SS_SDK_VAMP_DefaultUnit_HPP

class AVAMP_DefaultUnit_C : public ASMUnit
{
    class UVAISMController* VAISMController_Head;                                     // 0x1430 (size: 0x8)
    class UVAISMController* VAISMController_Helmet;                                   // 0x1438 (size: 0x8)
    class UVAISMController* VAISMController_Body;                                     // 0x1440 (size: 0x8)
    class USpatialEntityComponent* SpatialEntity;                                     // 0x1448 (size: 0x8)
    class UVAISMController* VAISMController_Bonus;                                    // 0x1450 (size: 0x8)
    class UVAISMController* VAISMController_Accessory;                                // 0x1458 (size: 0x8)
    class UVAISMController* VAISMController_Weapon;                                   // 0x1460 (size: 0x8)
    class UVAISMController* VAISMController_Shield;                                   // 0x1468 (size: 0x8)
    class UVARuntimeComponent* VARuntimeBP;                                           // 0x1470 (size: 0x8)
    int32 Unique ID;                                                                  // 0x1478 (size: 0x4)

}; // Size: 0x147C

#endif
