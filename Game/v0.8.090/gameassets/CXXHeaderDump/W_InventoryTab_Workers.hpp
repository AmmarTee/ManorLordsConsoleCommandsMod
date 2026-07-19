#ifndef UE4SS_SDK_W_InventoryTab_Workers_HPP
#define UE4SS_SDK_W_InventoryTab_Workers_HPP

class UW_InventoryTab_Workers_C : public UMLInventoryTabWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0388 (size: 0x8)
    class UWidgetAnimation* RemoveWorkerAnim;                                         // 0x0390 (size: 0x8)
    class UWidgetAnimation* AddWorkerAnim;                                            // 0x0398 (size: 0x8)
    class UHorizontalBox* activeWorkers_HB;                                           // 0x03A0 (size: 0x8)
    class UW_LegacyButton_C* AddWorkerButton;                                         // 0x03A8 (size: 0x8)
    class UW_LegacyButton_C* RemoveWorkerButton;                                      // 0x03B0 (size: 0x8)
    class USizeBox* workerGrid_sizeBox;                                               // 0x03B8 (size: 0x8)
    class UUniformGridPanel* workerSlots_Grid;                                        // 0x03C0 (size: 0x8)

    void OnWorkerRemoved();
    void OnWorkerAdded();
    void SetupToolTipFromInputSetting(class UUserWidget* ToolTip, FName RowName, const FName InActionName);
    FNaviSubGridLayout ComputeSubGridLayout();
    void PlayOpenAnim();
    void SetupButtonToolTips();
    bool ShouldDisplayTab(class ASMBuildingMaster* InBuilding, const FStat& InStat);
    void updateWorkerSlots();
    void BP_Update();
    void BndEvt__W_InventoryTab_Workers_RemoveWorkerButton_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void BndEvt__W_InventoryTab_Workers_AddWorkerButton_K2Node_ComponentBoundEvent_1_OnInitToolTip__DelegateSignature(class UUserWidget* InToolTip, class UNaviUi* InSourceButton);
    void BndEvt__W_InventoryTab_Workers_RemoveWorkerButton_K2Node_ComponentBoundEvent_2_OnInitToolTip__DelegateSignature(class UUserWidget* InToolTip, class UNaviUi* InSourceButton);
    void BndEvt__W_InventoryTab_Workers_AddWorkerButton_K2Node_ComponentBoundEvent_3_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void Construct();
    void BP_OnInit();
    void ExecuteUbergraph_W_InventoryTab_Workers(int32 EntryPoint);
}; // Size: 0x3C8

#endif
