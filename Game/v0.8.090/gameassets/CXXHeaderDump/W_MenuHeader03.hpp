#ifndef UE4SS_SDK_W_MenuHeader03_HPP
#define UE4SS_SDK_W_MenuHeader03_HPP

class UW_MenuHeader03_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UNamedSlot* CenteredSlot;                                                   // 0x02D8 (size: 0x8)
    class UImage* Header;                                                             // 0x02E0 (size: 0x8)
    class UImage* LeafLeft;                                                           // 0x02E8 (size: 0x8)
    class UImage* LeafRight;                                                          // 0x02F0 (size: 0x8)
    double HeaderSizeY;                                                               // 0x02F8 (size: 0x8)
    double LeafSizeY;                                                                 // 0x0300 (size: 0x8)
    double LeafFillSize;                                                              // 0x0308 (size: 0x8)

    void UpdateLeaf(class UImage* Widget);
    void PreConstruct(bool IsDesignTime);
    void ExecuteUbergraph_W_MenuHeader03(int32 EntryPoint);
}; // Size: 0x310

#endif
