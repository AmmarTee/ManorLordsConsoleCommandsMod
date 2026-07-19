#ifndef UE4SS_SDK_unitCardProxy_HPP
#define UE4SS_SDK_unitCardProxy_HPP

class UunitCardProxy_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UImage* bar_img;                                                            // 0x02D8 (size: 0x8)
    class UOverlay* Overlay_0;                                                        // 0x02E0 (size: 0x8)
    class UImage* selectedImg;                                                        // 0x02E8 (size: 0x8)
    class UImage* thumb;                                                              // 0x02F0 (size: 0x8)
    FSlateBrush ThumbBrush;                                                           // 0x0300 (size: 0xB0)

    void Construct();
    void ExecuteUbergraph_unitCardProxy(int32 EntryPoint);
}; // Size: 0x3B0

#endif
