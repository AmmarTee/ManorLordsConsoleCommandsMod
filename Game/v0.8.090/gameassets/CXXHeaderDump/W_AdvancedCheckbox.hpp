#ifndef UE4SS_SDK_W_AdvancedCheckbox_HPP
#define UE4SS_SDK_W_AdvancedCheckbox_HPP

class UW_AdvancedCheckbox_C : public UW_MaterialButton_C
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x09B0 (size: 0x8)
    class UTexture2D* HoveredTextureWhenOff;                                          // 0x09B8 (size: 0x8)
    class UTexture2D* HoveredTextureWhenOn;                                           // 0x09C0 (size: 0x8)
    FW_AdvancedCheckbox_COnValueChanged OnValueChanged;                               // 0x09C8 (size: 0x10)
    void OnValueChanged(bool Checked);

    void SetButtonSelected(bool Selected);
    void ExecuteUbergraph_W_AdvancedCheckbox(int32 EntryPoint);
    void OnValueChanged__DelegateSignature(bool Checked);
}; // Size: 0x9D8

#endif
