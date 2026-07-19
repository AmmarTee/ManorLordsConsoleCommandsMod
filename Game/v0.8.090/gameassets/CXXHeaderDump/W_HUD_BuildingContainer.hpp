#ifndef UE4SS_SDK_W_HUD_BuildingContainer_HPP
#define UE4SS_SDK_W_HUD_BuildingContainer_HPP

class UW_HUD_BuildingContainer_C : public UMLBuildingCardContainerWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0318 (size: 0x8)

    class UUserWidget* CreateSeparator();
    class UMLBuildingCardWidget* CreateEntryWidget();
    void Construct();
    void OnBuildingCategoryChanged_Event();
    void ExecuteUbergraph_W_HUD_BuildingContainer(int32 EntryPoint);
}; // Size: 0x320

#endif
