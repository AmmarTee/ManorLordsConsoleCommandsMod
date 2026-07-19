#ifndef UE4SS_SDK_W_HUD_BuildingCategorySelector_HPP
#define UE4SS_SDK_W_HUD_BuildingCategorySelector_HPP

class UW_HUD_BuildingCategorySelector_C : public UNaviSubGrid
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0368 (size: 0x8)
    class UW_HUD_BuildingCategoryButton_C* Category_Gathering;                        // 0x0370 (size: 0x8)
    class UHorizontalBox* CategoryHB;                                                 // 0x0378 (size: 0x8)
    class UUserWidget* SelectedCategoryWidget;                                        // 0x0380 (size: 0x8)
    TMap<class EBuildingCategory, class UUserWidget*> CategoryWidgets;                // 0x0388 (size: 0x50)

    void OnSelectedCategoryChanged();
    void OnCategoryWidgetClicked(class UW_MaterialButton_C* MyWidget);
    void InitCategories();
    void Construct();
    void ExecuteUbergraph_W_HUD_BuildingCategorySelector(int32 EntryPoint);
}; // Size: 0x3D8

#endif
