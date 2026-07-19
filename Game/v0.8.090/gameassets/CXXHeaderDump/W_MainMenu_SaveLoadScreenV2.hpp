#ifndef UE4SS_SDK_W_MainMenu_SaveLoadScreenV2_HPP
#define UE4SS_SDK_W_MainMenu_SaveLoadScreenV2_HPP

class UW_MainMenu_SaveLoadScreenV2_C : public UMLSaveLoadMenuScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0420 (size: 0x8)
    class UWidgetAnimation* lerpOut;                                                  // 0x0428 (size: 0x8)
    class UWidgetAnimation* lerpIn;                                                   // 0x0430 (size: 0x8)
    class UCanvasPanel* Canvas;                                                       // 0x0438 (size: 0x8)
    class UHorizontalBox* CreateNewSaveArea;                                          // 0x0440 (size: 0x8)
    class UMLTextBlock* HeaderText;                                                   // 0x0448 (size: 0x8)
    class UHorizontalBox* MainBox;                                                    // 0x0450 (size: 0x8)
    class UW_SaveLoadButton_Positive_C* NewSaveButton;                                // 0x0458 (size: 0x8)
    class UImage* PaperBG;                                                            // 0x0460 (size: 0x8)
    class UCommonHierarchicalScrollBox* ScrollBox;                                    // 0x0468 (size: 0x8)
    class UOverlay* SearchContent;                                                    // 0x0470 (size: 0x8)
    class UMD_NaviHijackProxy_C* searchEdit_naviProxy;                                // 0x0478 (size: 0x8)
    class UEditableText* SlotViewFilterText;                                          // 0x0480 (size: 0x8)
    class UW_MenuHeader03_C* W_MenuHeader03;                                          // 0x0488 (size: 0x8)
    bool bIsSaveMode;                                                                 // 0x0490 (size: 0x1)
    int32 PreviewSlots;                                                               // 0x0494 (size: 0x4)
    FSaveGameSlot CurrentSaveGameSlot;                                                // 0x0498 (size: 0x10)
    class UW_GenericDialogScreen_C* CurrentDialogScreen;                              // 0x04A8 (size: 0x8)
    class UNaviUi* LastFocusedChild;                                                  // 0x04B0 (size: 0x8)

    void SequenceEvent__ENTRYPOINTW_MainMenu_SaveLoadScreenV2_0();
    void SequenceEvent__ENTRYPOINTW_MainMenu_SaveLoadScreenV2();
    void UpdateFilterHintText();
    void UpdateSlotViewVisibilitry(class UW_MainMenu_SaveLoadEntry_C* Widget);
    void OnDialogScreenClosed();
    void CreateDialogScreen(FText HeaderText, FText PrimaryButtonText, FText SecondaryButtonText, FText EditableText, bool DeleteMode);
    void SaveCurrentGameAndThumbnail(FString OverrideSaveName);
    void OnRenameClicked(FSaveGameSlot SaveGameSlot);
    void OnDeleteClicked(FSaveGameSlot SaveGameSlot);
    void OnSaveOrLoadClicked(FSaveGameSlot SaveGameSlot);
    void OnSlotViewFocused(bool HasFocus);
    class UUserWidget* CreateSaveGameSlotView(const FSaveGameSlot& SaveGameSlot, bool bCanRename);
    FNaviSubGridLayout ComputeSubGridLayout();
    void StartCreateSlot();
    void OpenPaperSound();
    void PreConstruct(bool IsDesignTime);
    void Open();
    void Close();
    void SetSaveMode(bool bInSaveMode);
    void BndEvt__W_MainMenu_SaveLoadScreenV2_NewSaveButton_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void OnSave(bool PrimarySelected, FText EditableText);
    void OnDelete(bool PrimarySelected, FText EditableText);
    void OnRename(bool PrimarySelected, FText EditableText);
    void OnSlotViewCreationDone();
    void BndEvt__W_MainMenu_SaveLoadScreenV2_SlotViewFilterText_K2Node_ComponentBoundEvent_1_OnEditableTextChangedEvent__DelegateSignature(const FText& Text);
    void RequestClose();
    void BndEvt__W_MainMenu_SaveLoadScreenV2_nameEdit_naviProxy_K2Node_ComponentBoundEvent_2_HijackedHandleInput__DelegateSignature(ENaviUiIntent intent);
    void BndEvt__W_MainMenu_SaveLoadScreenV2_SlotViewFilterText_K2Node_ComponentBoundEvent_3_OnEditableTextCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    void OnInitialized();
    void ExecuteUbergraph_W_MainMenu_SaveLoadScreenV2(int32 EntryPoint);
}; // Size: 0x4B8

#endif
