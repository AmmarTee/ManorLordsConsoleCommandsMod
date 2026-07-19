#ifndef UE4SS_SDK_VAMP_DefaultUnit_HPP
#define UE4SS_SDK_VAMP_DefaultUnit_HPP

class AVAMP_DefaultUnit_C : public ASMUnit
{
    class UVAISMController* VAISMController_Head;                                     // 0x1380 (size: 0x8)
    class UVAISMController* VAISMController_Helmet;                                   // 0x1388 (size: 0x8)
    class UVAISMController* VAISMController_Body;                                     // 0x1390 (size: 0x8)
    class USpatialEntityComponent* SpatialEntity;                                     // 0x1398 (size: 0x8)
    class UVAISMController* VAISMController_Bonus;                                    // 0x13A0 (size: 0x8)
    class UVAISMController* VAISMController_Accessory;                                // 0x13A8 (size: 0x8)
    class UVAISMController* VAISMController_Weapon;                                   // 0x13B0 (size: 0x8)
    class UVAISMController* VAISMController_Shield;                                   // 0x13B8 (size: 0x8)
    class UVARuntimeComponent* VARuntimeBP;                                           // 0x13C0 (size: 0x8)
    int32 Unique ID;                                                                  // 0x13C8 (size: 0x4)

}; // Size: 0x13CC

#endif
