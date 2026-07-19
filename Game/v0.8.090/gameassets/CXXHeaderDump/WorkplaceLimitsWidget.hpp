#ifndef UE4SS_SDK_WorkplaceLimitsWidget_HPP
#define UE4SS_SDK_WorkplaceLimitsWidget_HPP

class UWorkplaceLimitsWidget_C : public UNaviSubGrid
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0368 (size: 0x8)
    class UW_LegacyButton_C* ConsumptionHelpButton;                                   // 0x0370 (size: 0x8)
    class UVerticalBox* ConsumptionLimitsContainer;                                   // 0x0378 (size: 0x8)
    class UW_LegacyButton_C* ProductionHelpButton;                                    // 0x0380 (size: 0x8)
    class UVerticalBox* productionLimit_VB;                                           // 0x0388 (size: 0x8)
    class UVerticalBox* ProductionLimitsContainer;                                    // 0x0390 (size: 0x8)
    class UVerticalBox* VB_ProdLimits;                                                // 0x0398 (size: 0x8)

    FNaviSubGridLayout ComputeSubGridLayout();
    void respawnAllLimitEntries(class ASMBuildingMaster* building);
    void Construct();
    void BndEvt__WorkplaceLimitsWidget_HelpButton_K2Node_ComponentBoundEvent_0_OnInitToolTip__DelegateSignature(class UUserWidget* InToolTip, class UNaviUi* InSourceButton);
    void BndEvt__WorkplaceLimitsWidget_HelpButton_K2Node_ComponentBoundEvent_2_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__WorkplaceLimitsWidget_ProductionHelpButton_K2Node_ComponentBoundEvent_3_OnInitToolTip__DelegateSignature(class UUserWidget* InToolTip, class UNaviUi* InSourceButton);
    void BndEvt__WorkplaceLimitsWidget_ProductionHelpButton_K2Node_ComponentBoundEvent_5_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void ExecuteUbergraph_WorkplaceLimitsWidget(int32 EntryPoint);
}; // Size: 0x3A0

#endif
