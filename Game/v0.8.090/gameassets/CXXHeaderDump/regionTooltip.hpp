#ifndef UE4SS_SDK_regionTooltip_HPP
#define UE4SS_SDK_regionTooltip_HPP

class UregionTooltip_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UImage* borderUp;                                                           // 0x02D8 (size: 0x8)
    class UTextBlock* expTxt;                                                         // 0x02E0 (size: 0x8)
    class UImage* lvl_circle;                                                         // 0x02E8 (size: 0x8)
    class UTextBlock* lvl_text;                                                       // 0x02F0 (size: 0x8)
    class UProgressBar* ProgressBar_0;                                                // 0x02F8 (size: 0x8)
    class ARegion* Region;                                                            // 0x0300 (size: 0x8)

    void updateRegionTooltip();
    void ExecuteUbergraph_regionTooltip(int32 EntryPoint);
}; // Size: 0x308

#endif
