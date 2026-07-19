#ifndef UE4SS_SDK_W_MainMenu_GameStartScreenV2_HPP
#define UE4SS_SDK_W_MainMenu_GameStartScreenV2_HPP

class UW_MainMenu_GameStartScreenV2_C : public UMLGameStartScreen
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0390 (size: 0x8)
    class UWidgetAnimation* HideContentAnim;                                          // 0x0398 (size: 0x8)
    class UWidgetAnimation* ShowContentAnim;                                          // 0x03A0 (size: 0x8)
    class UWrapBox* BackgroundTextureGrid;                                            // 0x03A8 (size: 0x8)
    class UHorizontalBox* BgAngleHB;                                                  // 0x03B0 (size: 0x8)
    class UGridPanel* BGColors;                                                       // 0x03B8 (size: 0x8)
    class UImage* BgImage;                                                            // 0x03C0 (size: 0x8)
    class UMenuAnchor* BGMenuAnchor;                                                  // 0x03C8 (size: 0x8)
    class UW_ColorPickerButtonV2_C* BGPrimaryColorPicker;                             // 0x03D0 (size: 0x8)
    class UW_ColorPickerButtonV2_C* BGSecondaryColorPicker;                           // 0x03D8 (size: 0x8)
    class UCommonHierarchicalScrollBox* BGTextureScrollBox;                           // 0x03E0 (size: 0x8)
    class UHorizontalBox* BgTilingHB;                                                 // 0x03E8 (size: 0x8)
    class UOverlay* BottomOverlay;                                                    // 0x03F0 (size: 0x8)
    class UImage* coatImage;                                                          // 0x03F8 (size: 0x8)
    class UW_MaterialButton_C* CoatLoadButton;                                        // 0x0400 (size: 0x8)
    class UW_MaterialButton_C* CoatLoadCustomButton;                                  // 0x0408 (size: 0x8)
    class UW_MaterialButton_C* CoatSaveButton;                                        // 0x0410 (size: 0x8)
    class UCanvasPanel* ContentCanvas;                                                // 0x0418 (size: 0x8)
    class UHorizontalRadioSelect_C* currentField_radioSelect;                         // 0x0420 (size: 0x8)
    class UW_AdvancedCheckbox_C* DimidationCheckbox;                                  // 0x0428 (size: 0x8)
    class UGridPanel* FGColors;                                                       // 0x0430 (size: 0x8)
    class UHorizontalBox* FgInstanceCountHB;                                          // 0x0438 (size: 0x8)
    class UMenuAnchor* FGMenuAnchor;                                                  // 0x0440 (size: 0x8)
    class UW_ColorPickerButtonV2_C* FGPrimaryColorPicker;                             // 0x0448 (size: 0x8)
    class UHorizontalBox* FGScaleHB;                                                  // 0x0450 (size: 0x8)
    class UW_ColorPickerButtonV2_C* FGSecondaryColorPicker;                           // 0x0458 (size: 0x8)
    class UCommonHierarchicalScrollBox* FGTextureScrollBox;                           // 0x0460 (size: 0x8)
    class UHorizontalBox* FieldDivisonsBox;                                           // 0x0468 (size: 0x8)
    class UWrapBox* ForegroundTextureGrid;                                            // 0x0470 (size: 0x8)
    class UW_Menu_HeaderBar_C* HeaderBackground;                                      // 0x0478 (size: 0x8)
    class UOverlay* HeaderOverlay;                                                    // 0x0480 (size: 0x8)
    class UW_Menu_HeaderBar_C* HeaderSymbol;                                          // 0x0488 (size: 0x8)
    class UOverlay* LeftOverlay;                                                      // 0x0490 (size: 0x8)
    class UVerticalBox* MenuContainer;                                                // 0x0498 (size: 0x8)
    class UMD_NaviHijackProxy_C* nameEdit_naviProxy;                                  // 0x04A0 (size: 0x8)
    class UEditableText* nameEditableText;                                            // 0x04A8 (size: 0x8)
    class UHorizontalBox* NameplateArea;                                              // 0x04B0 (size: 0x8)
    class UMLTextBlock* NumInstancesText;                                             // 0x04B8 (size: 0x8)
    class UMLTextBlock* PatternAngleText;                                             // 0x04C0 (size: 0x8)
    class UMLTextBlock* PatternTilingText;                                            // 0x04C8 (size: 0x8)
    class UW_MenuButton_C* PlayButton;                                                // 0x04D0 (size: 0x8)
    class UUniformGridPanel* PortraitGridPanel;                                       // 0x04D8 (size: 0x8)
    class UImage* PortraitImage;                                                      // 0x04E0 (size: 0x8)
    class UOverlay* PortraitOverlay;                                                  // 0x04E8 (size: 0x8)
    class UW_MenuButton_C* ReturnButton;                                              // 0x04F0 (size: 0x8)
    class UOverlay* RightOverlay;                                                     // 0x04F8 (size: 0x8)
    class UHorizontalBox* SaveToolbar;                                                // 0x0500 (size: 0x8)
    class UMLTextBlock* ScaleText;                                                    // 0x0508 (size: 0x8)
    class UMLDefaultSlider_C* slider_BgAngle;                                         // 0x0510 (size: 0x8)
    class UMLDefaultSlider_C* slider_BgTiling;                                        // 0x0518 (size: 0x8)
    class UMLDefaultSlider_C* slider_SymbolInstances;                                 // 0x0520 (size: 0x8)
    class UMLDefaultSlider_C* slider_SymbolScalePrime;                                // 0x0528 (size: 0x8)
    class UMLDefaultSlider_C* slider_SymbolScaleSecondary;                            // 0x0530 (size: 0x8)
    class USpacer* TextSpacer0;                                                       // 0x0538 (size: 0x8)
    class USpacer* TextSpacer1;                                                       // 0x0540 (size: 0x8)
    class USpacer* TextSpacer3;                                                       // 0x0548 (size: 0x8)
    class USpacer* TextSpacer4;                                                       // 0x0550 (size: 0x8)
    class UW_AdvancedCheckbox_C* UniformScaleCheckbox;                                // 0x0558 (size: 0x8)
    bool usingDefaultName;                                                            // 0x0560 (size: 0x1)
    FString selectedField;                                                            // 0x0568 (size: 0x10)
    class UTextureRenderTarget2D* WorkingRenderTarget;                                // 0x0578 (size: 0x8)
    class UTextureRenderTarget2D* FinalRenderTarget;                                  // 0x0580 (size: 0x8)
    class UTexture2D* currentFieldMask;                                               // 0x0588 (size: 0x8)
    TArray<class UObject*> fieldContentWidgets;                                       // 0x0590 (size: 0x10)
    int32 lastFieldIndex;                                                             // 0x05A0 (size: 0x4)
    class UMaterialInstanceDynamic* coatStampBG;                                      // 0x05A8 (size: 0x8)
    class UMaterialInstanceDynamic* coatStampFG;                                      // 0x05B0 (size: 0x8)
    bool dimidiation;                                                                 // 0x05B8 (size: 0x1)
    TArray<class UTextureRenderTarget2D*> bannerRenderTargets;                        // 0x05C0 (size: 0x10)
    TArray<FCoatField> NGFieldContents;                                               // 0x05D0 (size: 0x10)
    TArray<FLinearColor> Available Colors;                                            // 0x05E0 (size: 0x10)
    bool Uniform Scale;                                                               // 0x05F0 (size: 0x1)
    class UUserWidget* SelectedPortrait;                                              // 0x05F8 (size: 0x8)
    class UUserWidget* SelectedForeground;                                            // 0x0600 (size: 0x8)
    class UUserWidget* SelectedBackground;                                            // 0x0608 (size: 0x8)
    class UUserWidget* SelectedDivision;                                              // 0x0610 (size: 0x8)
    int32 NextScreen;                                                                 // 0x0618 (size: 0x4)
    FSlateFontInfo NumberStyleOverride;                                               // 0x0620 (size: 0x60)
    FSliderStyle SliderStyleOverride;                                                 // 0x0680 (size: 0x440)
    FVector2D CoatDivisionSize;                                                       // 0x0AC0 (size: 0x10)
    FVector2D ForegroundSymbolSize;                                                   // 0x0AD0 (size: 0x10)
    FVector2D BackgroundSymbolSize;                                                   // 0x0AE0 (size: 0x10)
    class UW_ColorGrid_C* ColorGridMenuWidget;                                        // 0x0AF0 (size: 0x8)
    class UUserWidget* ActiveColorPicker;                                             // 0x0AF8 (size: 0x8)

    void SequenceEvent__ENTRYPOINTW_MainMenu_GameStartScreenV2();
    void SetActiveColorPicker(class UUserWidget* ClickedPicker);
    class UUserWidget* GenerateMenuContent();
    void OnForegroundWidgetHovered(class UW_MaterialButton_C* MyWidget, bool Hovered);
    void OnBackgroundWidgetHovered(class UW_MaterialButton_C* MyWidget, bool Hovered);
    void OnScreenResolutionChanged(FVector2D ViewportSize);
    void ScrollIntoFocus(bool HasFocus);
    void GetNextChildIndex(class UPanelWidget* Panel, int32 ColumnCount, int32& row, int32& column);
    void FindCoatContentItem(class UPanelWidget* Panel, class UTexture2D* Texture, class UW_CoatContentItem_C*& Result);
    void UpdateLordName(FString playerLordsName);
    void OnPortraitChanged();
    void OnDivisionWidgetClicked(class UW_MaterialButton_C* MyWidget);
    void OnBackgroundWidgetClicked(class UW_MaterialButton_C* MyWidget);
    void OnForegroundWidgetClicked(class UW_MaterialButton_C* MyWidget);
    void OnPortraitClicked(class UW_MaterialButton_C* MyWidget);
    class UUserWidget* CreatePortraitWidget(class UTexture2D* Texture);
    class UUserWidget* CreateCoatDivisionWidget(class UTexture2D* Texture);
    class UUserWidget* CreateCoatForegroundWidget(class UTexture2D* Texture);
    class UUserWidget* CreateCoatBackgroundWidget(class UTexture2D* Texture);
    void ComputeWrapBoxRowLength(class UWrapBox* WrapBox, int32& RowLength);
    void OnFieldDivisionItemClicked(class UcoatContentItem_C* whichItem);
    void ApplyPlatformLimits();
    void SaveCoatToDisk(class UTextureRenderTarget2D* TextureRenderTarget);
    void OnCoatChoiceControllerHoverScrollIntoView(bool HasFocus);
    void Get Single Color Coat Content(int32 bg_color_index, FCoatField& CoatField);
    void AccessCoatOfArmsLibrary(class UCoatOfArmsLibrary*& Library);
    void AddCoatItemsToGrid(class UPanelWidget* WrapBox, TMap<class UNaviUi*, class FVector>& gridMembers, int32 MaxWidth, FVector PosOffset);
    FNaviSubGridLayout ComputeSubGridLayout();
    void updateColorChoiceOptionsVisibility();
    void loadCoatOfArmsImage(FString SaveGameName);
    class UWidget* OnGenerateWidget_0(FString Item);
    double NG_getSymbolSpacing(int32 maxInstanceID);
    void OnCoatItemPressed(class UcoatContentItem_C* whichItem);
    void selectDefaultIconForGrid(class UcoatContentGridSelect_C* contentGrid, int32 Index);
    void populateWithColors(class UWrapBox* contentGrid, TArray<FLinearColor>& AvailableColors, bool isForeground, bool isB);
    void populateWithTextures(class UcoatContentGridSelect_C* contentGrid, bool isForeground, bool isB, TArray<class UTexture2D*>& availableTextures, bool isTreatment);
    void NG_UpdateDetailsForSelectedField();
    void NG_getSymbolOffsetForCurrentMaskAndIndex(int32 fieldIndex, FVector2D& Offset, FVector2D& scale, int32& biggestFieldIndex);
    void NG_setupStamps();
    void NG_createBannerRenderTargets();
    void NG_prepareBannerMaker();
    void NG Select Field Division Item(class UTexture2D* Texture, bool isInit);
    void NG_redrawCoats(bool flicker);
    void SequenceEvent();
    void Construct();
    void BndEvt__main_menu_newGame_EditableText_180_K2Node_ComponentBoundEvent_4_OnEditableTextCommittedEvent__DelegateSignature(const FText& Text, TEnumAsByte<ETextCommit::Type> CommitMethod);
    void BndEvt__main_menu_newGame_EditableText_180_K2Node_ComponentBoundEvent_5_OnEditableTextChangedEvent__DelegateSignature(const FText& Text);
    void open_newGameScreen();
    void switchField(FString Value);
    void BndEvt__banner_maker_HorizontalRadioSelect_K2Node_ComponentBoundEvent_0_RadioSelectedSignature__DelegateSignature(FString Value);
    void BndEvt__main_menu_lord_customization_slider_SymbolScalePrime_K2Node_ComponentBoundEvent_12_OnValueChange__DelegateSignature(double Value);
    void BndEvt__main_menu_lord_customization_slider_SymbolScaleSecondary_K2Node_ComponentBoundEvent_16_OnValueChange__DelegateSignature(double Value);
    void BndEvt__main_menu_lord_customization_slider_SymbolInstances_K2Node_ComponentBoundEvent_24_OnValueChange__DelegateSignature(double Value);
    void BndEvt__main_menu_lord_customization_slider_BgAngle_K2Node_ComponentBoundEvent_26_OnValueChange__DelegateSignature(double Value);
    void BndEvt__main_menu_lord_customization_slider_BgTiling_K2Node_ComponentBoundEvent_28_OnValueChange__DelegateSignature(double Value);
    void BndEvt__main_menu_lord_customization_nameEdit_naviProxy_K2Node_ComponentBoundEvent_3_HijackedHandleInput__DelegateSignature(ENaviUiIntent intent);
    void BndEvt__W_MainMenu_GameSetupScreen_PlayButton_K2Node_ComponentBoundEvent_32_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_GameSetupScreen_ReturnButton_K2Node_ComponentBoundEvent_33_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void PreConstruct(bool IsDesignTime);
    void BndEvt__W_MainMenu_GameStartScreenV2_DimidationCheckbox_K2Node_ComponentBoundEvent_5_OnValueChanged__DelegateSignature(bool Checked);
    void BndEvt__W_MainMenu_GameStartScreenV2_UniformScaleCheckbox_K2Node_ComponentBoundEvent_9_OnValueChanged__DelegateSignature(bool Checked);
    void OnSecondarySliderChanged(double Value);
    void BndEvt__W_MainMenu_GameStartScreenV2_CoatLoadButton_K2Node_ComponentBoundEvent_1_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_GameStartScreenV2_CoatLoadCustomButton_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_GameStartScreenV2_CoatSaveButton_K2Node_ComponentBoundEvent_8_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void Close();
    void Open();
    void WidgetAnimationEvt_HideContentAnim_K2Node_WidgetAnimationEvent_0();
    void BndEvt__W_MainMenu_GameStartScreenV2_BGPrimaryColorPicker_K2Node_ComponentBoundEvent_13_OnSelectionChanged__DelegateSignature(FLinearColor LinearColor, int32 ColorIndex, bool FinalSelection);
    void BndEvt__W_MainMenu_GameStartScreenV2_BGSecondaryColorPicker_K2Node_ComponentBoundEvent_16_OnSelectionChanged__DelegateSignature(FLinearColor LinearColor, int32 ColorIndex, bool FinalSelection);
    void BndEvt__W_MainMenu_GameStartScreenV2_FGPrimaryColorPicker_K2Node_ComponentBoundEvent_19_OnSelectionChanged__DelegateSignature(FLinearColor LinearColor, int32 ColorIndex, bool FinalSelection);
    void BndEvt__W_MainMenu_GameStartScreenV2_FGSecondaryColorPicker_K2Node_ComponentBoundEvent_21_OnSelectionChanged__DelegateSignature(FLinearColor LinearColor, int32 ColorIndex, bool FinalSelection);
    void BndEvt__W_MainMenu_GameStartScreenV2_BGPrimaryColorPicker_K2Node_ComponentBoundEvent_4_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_GameStartScreenV2_BGSecondaryColorPicker_K2Node_ComponentBoundEvent_6_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_GameStartScreenV2_FGPrimaryColorPicker_K2Node_ComponentBoundEvent_7_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_MainMenu_GameStartScreenV2_FGSecondaryColorPicker_K2Node_ComponentBoundEvent_14_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void ExecuteUbergraph_W_MainMenu_GameStartScreenV2(int32 EntryPoint);
}; // Size: 0xB00

#endif
