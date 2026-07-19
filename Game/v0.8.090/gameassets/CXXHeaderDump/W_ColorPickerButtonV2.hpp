#ifndef UE4SS_SDK_W_ColorPickerButtonV2_HPP
#define UE4SS_SDK_W_ColorPickerButtonV2_HPP

class UW_ColorPickerButtonV2_C : public UW_MaterialButton_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x09B0 (size: 0x8)
    class UImage* arrow;                                                              // 0x09B8 (size: 0x8)
    class UImage* Swatch;                                                             // 0x09C0 (size: 0x8)
    class UImage* SwatchFrame;                                                        // 0x09C8 (size: 0x8)
    FW_ColorPickerButtonV2_COnSelectionChanged OnSelectionChanged;                    // 0x09D0 (size: 0x10)
    void onSelectionChanged(FLinearColor LinearColor, int32 ColorIndex, bool FinalSelection);
    class UCoatOfArmsLibraryBP_C* TextureLibrary;                                     // 0x09E0 (size: 0x8)
    class UW_ColorGrid_C* ColorGrid;                                                  // 0x09E8 (size: 0x8)
    int32 SelectedID;                                                                 // 0x09F0 (size: 0x4)
    bool bMenuOpen;                                                                   // 0x09F4 (size: 0x1)
    class UMenuAnchor* MenuAnchor;                                                    // 0x09F8 (size: 0x8)
    bool IsActive;                                                                    // 0x0A00 (size: 0x1)

    void HandlePressed(bool bPressed);
    void HandleHovered(bool bHovered);
    void GetColorID(FLinearColor InColor, int32& Index);
    void SetColorGrid(class UW_ColorGrid_C* InGrid);
    void Construct();
    void OnScreenResolutionChanged_Event(FVector2D ViewportSize);
    void OnInitialized();
    void OnColorSelected_Event(FLinearColor Color);
    void SetSelectedColor(FLinearColor InColor, bool FinalSelection);
    void PreConstruct(bool IsDesignTime);
    void OnColorHovered_Event(FLinearColor Color);
    void SetMenuAnchor(class UMenuAnchor* InMenuAnchor);
    void SetColorPickerActive(bool IsActive);
    void ExecuteUbergraph_W_ColorPickerButtonV2(int32 EntryPoint);
    void onSelectionChanged__DelegateSignature(FLinearColor LinearColor, int32 ColorIndex, bool FinalSelection);
}; // Size: 0xA01

#endif
