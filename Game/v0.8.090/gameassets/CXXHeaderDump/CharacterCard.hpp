#ifndef UE4SS_SDK_CharacterCard_HPP
#define UE4SS_SDK_CharacterCard_HPP

class UCharacterCard_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UWidgetAnimation* OpenAnim;                                                 // 0x02D8 (size: 0x8)
    class UButton* Button_0;                                                          // 0x02E0 (size: 0x8)
    class UBorder* cardBorder;                                                        // 0x02E8 (size: 0x8)
    class UImage* Image_1;                                                            // 0x02F0 (size: 0x8)
    class UImage* Image_2;                                                            // 0x02F8 (size: 0x8)
    class UImage* Image_3;                                                            // 0x0300 (size: 0x8)
    class UTextBlock* lvl_txt;                                                        // 0x0308 (size: 0x8)
    class UTextBlock* name_txt;                                                       // 0x0310 (size: 0x8)
    class UVerticalBox* perks_VB;                                                     // 0x0318 (size: 0x8)
    class UImage* Portrait;                                                           // 0x0320 (size: 0x8)
    class UTextBlock* wage_txt;                                                       // 0x0328 (size: 0x8)
    class UHireScreen_C* Daddy;                                                       // 0x0330 (size: 0x8)
    FString Description;                                                              // 0x0338 (size: 0x10)
    TArray<class UCharPerk_C*> perkWidgets;                                           // 0x0348 (size: 0x10)
    FString NewVar_0;                                                                 // 0x0358 (size: 0x10)

    void addDescrWidget(const FText& InText, const FText& InToolTipText);
    void addDevDescr();
    void BndEvt__Button_0_K2Node_ComponentBoundEvent_0_OnButtonReleasedEvent__DelegateSignature();
    void Open();
    void ExecuteUbergraph_CharacterCard(int32 EntryPoint);
}; // Size: 0x368

#endif
