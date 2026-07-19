#ifndef UE4SS_SDK_VoiceLineFloater_HPP
#define UE4SS_SDK_VoiceLineFloater_HPP

class UVoiceLineFloater_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UImage* Image_73;                                                           // 0x02D8 (size: 0x8)
    class UTextBlock* TextBlock_15;                                                   // 0x02E0 (size: 0x8)
    FText Text;                                                                       // 0x02E8 (size: 0x10)
    class ASMUnit* unit;                                                              // 0x02F8 (size: 0x8)
    class UCanvasPanelSlot* mySlot;                                                   // 0x0300 (size: 0x8)
    FName cueKey;                                                                     // 0x0308 (size: 0x8)

    void Construct();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void vanish();
    void ExecuteUbergraph_VoiceLineFloater(int32 EntryPoint);
}; // Size: 0x310

#endif
