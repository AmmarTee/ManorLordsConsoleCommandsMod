#ifndef UE4SS_SDK_W_MainMenu_SaveLoadEntry_HPP
#define UE4SS_SDK_W_MainMenu_SaveLoadEntry_HPP

class UW_MainMenu_SaveLoadEntry_C : public UNaviUi
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0360 (size: 0x8)
    class UWidgetAnimation* OpenAnim;                                                 // 0x0368 (size: 0x8)
    class UImage* Bg;                                                                 // 0x0370 (size: 0x8)
    class UW_SaveLoadButton_Negative_C* DeleteButton;                                 // 0x0378 (size: 0x8)
    class UImage* DeprecatedImage;                                                    // 0x0380 (size: 0x8)
    class UW_SaveLoadButton_Positive_C* LoadOrOverwriteButton;                        // 0x0388 (size: 0x8)
    class UOverlay* Overlay;                                                          // 0x0390 (size: 0x8)
    class UW_MaterialButton_C* RenameButton;                                          // 0x0398 (size: 0x8)
    class UImage* SlotBorderImage;                                                    // 0x03A0 (size: 0x8)
    class UMLTextBlock* SlotDateText;                                                 // 0x03A8 (size: 0x8)
    class UImage* SlotImage;                                                          // 0x03B0 (size: 0x8)
    class UMLTextBlock* SlotMapText;                                                  // 0x03B8 (size: 0x8)
    class UMLTextBlock* SlotTitleText;                                                // 0x03C0 (size: 0x8)
    class UMLTextBlock* SlotVersionText;                                              // 0x03C8 (size: 0x8)
    class UImage* TitleBar;                                                           // 0x03D0 (size: 0x8)
    class UImage* TitleBG;                                                            // 0x03D8 (size: 0x8)
    bool bFocused;                                                                    // 0x03E0 (size: 0x1)
    bool bCanRename;                                                                  // 0x03E1 (size: 0x1)
    bool bIsSaveMode;                                                                 // 0x03E2 (size: 0x1)
    class UTexture2D* BGNormal;                                                       // 0x03E8 (size: 0x8)
    class UTexture2D* BGHovered;                                                      // 0x03F0 (size: 0x8)
    FW_MainMenu_SaveLoadEntry_COnSaveOrLoadClicked OnSaveOrLoadClicked;               // 0x03F8 (size: 0x10)
    void OnSaveOrLoadClicked(FSaveGameSlot SaveGameSlot);
    FW_MainMenu_SaveLoadEntry_COnDeleteClicked OnDeleteClicked;                       // 0x0408 (size: 0x10)
    void OnDeleteClicked(FSaveGameSlot SaveGameSlot);
    FW_MainMenu_SaveLoadEntry_COnRenameClicked OnRenameClicked;                       // 0x0418 (size: 0x10)
    void OnRenameClicked(FSaveGameSlot SaveGameSlot);
    class UTexture2D* thumbnailTexture;                                               // 0x0428 (size: 0x8)
    class UMLSaveLoadMenuScreen* ParentWidget;                                        // 0x0430 (size: 0x8)
    FSaveGameSlot SaveGameSlot;                                                       // 0x0438 (size: 0x10)
    FW_MainMenu_SaveLoadEntry_COnFocused OnFocused;                                   // 0x0448 (size: 0x10)
    void OnFocused(bool Focused);

    FEventReply On_BG_MouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void Update();
    void SetSlotData(class UMLSaveGameDescr* InDescriptor, bool bInSaveMode, bool bCanRename);
    void UpdateBGTexture();
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void PreConstruct(bool IsDesignTime);
    void OnFocusChanged(bool nowHasFocus);
    void ReleaseResources();
    void BndEvt__W_MainMenu_SaveLoadEntry_LoadOrOverwriteButton_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_SaveLoadEntry_DeleteButton_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_SaveLoadEntry_W_MaterialButton_K2Node_ComponentBoundEvent_3_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_SaveLoadEntry_DeleteButton_K2Node_ComponentBoundEvent_5_OnFocusChange__DelegateSignature(bool HasFocus);
    void BndEvt__W_MainMenu_SaveLoadEntry_LoadOrOverwriteButton_K2Node_ComponentBoundEvent_6_OnFocusChange__DelegateSignature(bool HasFocus);
    void BndEvt__W_MainMenu_SaveLoadEntry_RenameButton_K2Node_ComponentBoundEvent_8_OnFocusChange__DelegateSignature(bool HasFocus);
    void Construct();
    void BndEvt__W_MainMenu_SaveLoadEntry_RenameButton_K2Node_ComponentBoundEvent_0_OnInitToolTip__DelegateSignature(class UUserWidget* InToolTip, class UNaviUi* InSourceButton);
    void ExecuteUbergraph_W_MainMenu_SaveLoadEntry(int32 EntryPoint);
    void OnFocused__DelegateSignature(bool Focused);
    void OnRenameClicked__DelegateSignature(FSaveGameSlot SaveGameSlot);
    void OnDeleteClicked__DelegateSignature(FSaveGameSlot SaveGameSlot);
    void OnSaveOrLoadClicked__DelegateSignature(FSaveGameSlot SaveGameSlot);
}; // Size: 0x458

#endif
