#ifndef UE4SS_SDK_W_ColorButton_HPP
#define UE4SS_SDK_W_ColorButton_HPP

class UW_ColorButton_C : public UW_MaterialButton_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x09B0 (size: 0x8)
    class UImage* StainImage;                                                         // 0x09B8 (size: 0x8)
    FLinearColor itemColor;                                                           // 0x09C0 (size: 0x10)

    void PreConstruct(bool IsDesignTime);
    void OnInitialized();
    void ExecuteUbergraph_W_ColorButton(int32 EntryPoint);
}; // Size: 0x9D0

#endif
