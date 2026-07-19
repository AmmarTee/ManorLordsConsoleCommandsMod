#ifndef UE4SS_SDK_W_GenericDialogScreen_HPP
#define UE4SS_SDK_W_GenericDialogScreen_HPP

class UW_GenericDialogScreen_C : public UNaviSubGrid
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0368 (size: 0x8)
    class UWidgetAnimation* FadeIn;                                                   // 0x0370 (size: 0x8)
    class UWidgetSwitcher* ButtonSwitcher;                                            // 0x0378 (size: 0x8)
    class UOverlay* CenterOverlay;                                                    // 0x0380 (size: 0x8)
    class UImage* HeaderBG;                                                           // 0x0388 (size: 0x8)
    class UImage* HeaderImageFrame;                                                   // 0x0390 (size: 0x8)
    class UOverlay* HeaderOverlay;                                                    // 0x0398 (size: 0x8)
    class UMLTextBlock* HeaderTextBlock;                                              // 0x03A0 (size: 0x8)
    class UW_SaveLoadButton_Positive_C* NoButton;                                     // 0x03A8 (size: 0x8)
    class UHorizontalBox* Options_HB;                                                 // 0x03B0 (size: 0x8)
    class UWidgetSwitcher* PaperBGSwitcher;                                           // 0x03B8 (size: 0x8)
    class UMD_NaviHijackProxy_C* renameEdit_NaviProxy;                                // 0x03C0 (size: 0x8)
    class UEditableText* textField;                                                   // 0x03C8 (size: 0x8)
    class UW_SaveLoadButton_Positive_C* YesButton;                                    // 0x03D0 (size: 0x8)
    class UW_SaveLoadButton_Negative_C* YesButtonNegative;                            // 0x03D8 (size: 0x8)
    FText HeaderText;                                                                 // 0x03E0 (size: 0x10)
    FText PrimaryButtonText;                                                          // 0x03F0 (size: 0x10)
    FText SecondaryButtonText;                                                        // 0x0400 (size: 0x10)
    FW_GenericDialogScreen_COnDecision OnDecision;                                    // 0x0410 (size: 0x10)
    void OnDecision(bool PrimarySelected, FText EditableText);
    FText EditableText;                                                               // 0x0420 (size: 0x10)
    bool bDeleteMode;                                                                 // 0x0430 (size: 0x1)
    FSlateColor DefaultHeaderTint;                                                    // 0x0434 (size: 0x14)
    FSlateColor DeleteHeaderTint;                                                     // 0x0448 (size: 0x14)
    FMargin NormalPadding;                                                            // 0x045C (size: 0x10)
    FMargin DeletePadding;                                                            // 0x046C (size: 0x10)
    int32 TextLimit;                                                                  // 0x047C (size: 0x4)

    FNaviSubGridLayout ComputeSubGridLayout();
    void Init();
    void PreConstruct(bool IsDesignTime);
    void Destruct();
    void Close();
    void BndEvt__W_GenericDialogScreen_PrimaryOptionButton_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_GenericDialogScreen_SecondaryOptionButton_K2Node_ComponentBoundEvent_3_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_GenericDialogScreen_PrimaryOptionButtonDelete_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_GenericDialogScreen_textField_K2Node_ComponentBoundEvent_2_OnEditableTextChangedEvent__DelegateSignature(const FText& Text);
    void BndEvt__W_GenericDialogScreen_textField_K2Node_ComponentBoundEvent_4_OnEditableTextCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    void BndEvt__W_GenericDialogScreen_renameEdit_NaviProxy_K2Node_ComponentBoundEvent_7_HijackedHandleInput__DelegateSignature(ENaviUiIntent intent);
    void ExecuteUbergraph_W_GenericDialogScreen(int32 EntryPoint);
    void OnDecision__DelegateSignature(bool PrimarySelected, FText EditableText);
}; // Size: 0x480

#endif
