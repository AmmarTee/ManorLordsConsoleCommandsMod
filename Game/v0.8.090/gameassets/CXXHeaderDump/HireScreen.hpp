#ifndef UE4SS_SDK_HireScreen_HPP
#define UE4SS_SDK_HireScreen_HPP

class UHireScreen_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UWidgetAnimation* confirm_animation;                                        // 0x02D8 (size: 0x8)
    class UWidgetAnimation* NewAnimation_1;                                           // 0x02E0 (size: 0x8)
    class UHorizontalBox* availableCharacters_HB;                                     // 0x02E8 (size: 0x8)
    class UImage* bar1;                                                               // 0x02F0 (size: 0x8)
    class UImage* bar2;                                                               // 0x02F8 (size: 0x8)
    class UBorder* Border_0;                                                          // 0x0300 (size: 0x8)
    class UCanvasPanel* confirmation_canvas;                                          // 0x0308 (size: 0x8)
    class UTextBlock* Description;                                                    // 0x0310 (size: 0x8)
    class UButton* exit_button;                                                       // 0x0318 (size: 0x8)
    class UTextBlock* Header;                                                         // 0x0320 (size: 0x8)
    class UButton* hero1_b;                                                           // 0x0328 (size: 0x8)
    class UButton* hero2_b;                                                           // 0x0330 (size: 0x8)
    class UHireConfirmation_C* HireConfirmation;                                      // 0x0338 (size: 0x8)
    class UImage* Image_0;                                                            // 0x0340 (size: 0x8)
    class UImage* Image_545;                                                          // 0x0348 (size: 0x8)
    class UTextBlock* no_characters_txt;                                              // 0x0350 (size: 0x8)
    class UMediaPlayer* MP;                                                           // 0x0358 (size: 0x8)
    class UMediaPlayer* MP_0;                                                         // 0x0360 (size: 0x8)
    FVector2D Offset;                                                                 // 0x0368 (size: 0x10)
    TArray<class UCharacterCard_C*> characterCards;                                   // 0x0378 (size: 0x10)

    void Open();
    void Tick(FGeometry MyGeometry, float InDeltaTime);
    void Construct();
    void BndEvt__exit_button_K2Node_ComponentBoundEvent_0_OnButtonReleasedEvent__DelegateSignature();
    void updateCharacters();
    void ExecuteUbergraph_HireScreen(int32 EntryPoint);
}; // Size: 0x388

#endif
