#ifndef UE4SS_SDK_W_CoatField_HPP
#define UE4SS_SDK_W_CoatField_HPP

class UW_CoatField_C : public URadioButton
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0308 (size: 0x8)
    class UW_MaterialButton_C* Button;                                                // 0x0310 (size: 0x8)
    class UCommonVisualAttachment* CVA;                                               // 0x0318 (size: 0x8)
    class UImage* Image;                                                              // 0x0320 (size: 0x8)
    class UMLTextBlock* Text;                                                         // 0x0328 (size: 0x8)

    void UpdateSelected(bool InSelected);
    void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);
    void OnMouseLeave(const FPointerEvent& MouseEvent);
    void UpdateLabel(const FText& InLabel);
    void BndEvt__W_CoatField_Button_K2Node_ComponentBoundEvent_0_OnClicked__DelegateSignature(class UW_MaterialButton_C* MyWidget);
    void Construct();
    void ExecuteUbergraph_W_CoatField(int32 EntryPoint);
}; // Size: 0x330

#endif
