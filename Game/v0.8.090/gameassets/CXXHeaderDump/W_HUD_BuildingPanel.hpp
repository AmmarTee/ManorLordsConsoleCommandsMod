#ifndef UE4SS_SDK_W_HUD_BuildingPanel_HPP
#define UE4SS_SDK_W_HUD_BuildingPanel_HPP

class UW_HUD_BuildingPanel_C : public UNaviSubGrid
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0368 (size: 0x8)
    class UMLDefaultCheckbox_C* checkbox_snapToRoad;                                  // 0x0370 (size: 0x8)
    class UMLToolTipAnchor* ToolTipAnchor;                                            // 0x0378 (size: 0x8)
    class UW_HUD_BuildingCategorySelector_C* W_HUD_BuildingCategorySelector;          // 0x0380 (size: 0x8)
    class UW_HUD_BuildingContainer_C* W_HUD_BuildingContainer;                        // 0x0388 (size: 0x8)

    void BndEvt__MainUICPP_checkbox_snapToRoad_K2Node_ComponentBoundEvent_1_OnValueChange__DelegateSignature(bool IsChecked);
    void Construct();
    void ExecuteUbergraph_W_HUD_BuildingPanel(int32 EntryPoint);
}; // Size: 0x390

#endif
