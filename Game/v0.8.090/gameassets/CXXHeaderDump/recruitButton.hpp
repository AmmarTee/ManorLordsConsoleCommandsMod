#ifndef UE4SS_SDK_recruitButton_HPP
#define UE4SS_SDK_recruitButton_HPP

class UrecruitButton_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UButton* Button_0;                                                          // 0x02D8 (size: 0x8)
    class UImage* glow;                                                               // 0x02E0 (size: 0x8)
    class UImage* Image_282;                                                          // 0x02E8 (size: 0x8)
    class UImage* mainIcon;                                                           // 0x02F0 (size: 0x8)

    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Construct();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonReleasedEvent__DelegateSignature();
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_recruitButton(int32 EntryPoint);
}; // Size: 0x2F8

#endif
