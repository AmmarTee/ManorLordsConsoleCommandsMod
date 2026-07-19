#ifndef UE4SS_SDK_EconomyPanel_HPP
#define UE4SS_SDK_EconomyPanel_HPP

class UEconomyPanel_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UVerticalBox* prices_VB;                                                    // 0x02D8 (size: 0x8)
    class ARegion* currentRegion;                                                     // 0x02E0 (size: 0x8)
    TArray<class UPrice_C*> priceWidgets;                                             // 0x02E8 (size: 0x10)
    class ASMBuildingMaster* building;                                                // 0x02F8 (size: 0x8)

    void updatePrices();
    void ExecuteUbergraph_EconomyPanel(int32 EntryPoint);
}; // Size: 0x300

#endif
