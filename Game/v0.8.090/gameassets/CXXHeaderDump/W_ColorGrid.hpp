#ifndef UE4SS_SDK_W_ColorGrid_HPP
#define UE4SS_SDK_W_ColorGrid_HPP

class UW_ColorGrid_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UImage* ContentBG;                                                          // 0x02D8 (size: 0x8)
    class UUniformGridPanel* Grid;                                                    // 0x02E0 (size: 0x8)
    class UCoatOfArmsLibraryBP_C* TextureLibrary;                                     // 0x02E8 (size: 0x8)
    TArray<class UWidget*> Widgets;                                                   // 0x02F0 (size: 0x10)
    FW_ColorGrid_COnColorSelected OnColorSelected;                                    // 0x0300 (size: 0x10)
    void OnColorSelected(FLinearColor Color);
    int32 SelectedID;                                                                 // 0x0310 (size: 0x4)
    FW_ColorGrid_COnColorHovered OnColorHovered;                                      // 0x0318 (size: 0x10)
    void OnColorHovered(FLinearColor Color);
    int32 ColumnCount;                                                                // 0x0328 (size: 0x4)

    void PreConstruct(bool IsDesignTime);
    void OnClicked_Event(class UW_MaterialButton_C* MyWidget);
    void SetBackgroundSize(FVector2D InSize);
    void SetFocusToColorID(int32 ID);
    void Destruct();
    void OnHovered_Event(class UW_MaterialButton_C* MyWidget, bool Hovered);
    void ExecuteUbergraph_W_ColorGrid(int32 EntryPoint);
    void OnColorHovered__DelegateSignature(FLinearColor Color);
    void OnColorSelected__DelegateSignature(FLinearColor Color);
}; // Size: 0x32C

#endif
