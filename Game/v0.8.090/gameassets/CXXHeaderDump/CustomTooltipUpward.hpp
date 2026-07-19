#ifndef UE4SS_SDK_CustomTooltipUpward_HPP
#define UE4SS_SDK_CustomTooltipUpward_HPP

class UCustomTooltipUpward_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UWidgetAnimation* NewAnimation_1;                                           // 0x02D8 (size: 0x8)
    class URichTextBlock* RichTextBlock_0;                                            // 0x02E0 (size: 0x8)
    FText tooltipTxt;                                                                 // 0x02E8 (size: 0x10)

    void Construct();
    void ExecuteUbergraph_CustomTooltipUpward(int32 EntryPoint);
}; // Size: 0x2F8

#endif
