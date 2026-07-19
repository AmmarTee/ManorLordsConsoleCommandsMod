#ifndef UE4SS_SDK_ProductivityPanel_LevelInfo_HPP
#define UE4SS_SDK_ProductivityPanel_LevelInfo_HPP

class UProductivityPanel_LevelInfo_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UVerticalBox* Factors_VB;                                                   // 0x02D8 (size: 0x8)
    class UImage* Image_23;                                                           // 0x02E0 (size: 0x8)
    class UTextBlock* productivity_desc;                                              // 0x02E8 (size: 0x8)
    class URichTextBlock* productivity_effect;                                        // 0x02F0 (size: 0x8)
    class URichTextBlock* productivity_effectsTitle;                                  // 0x02F8 (size: 0x8)
    class UTextBlock* productivity_requirements;                                      // 0x0300 (size: 0x8)
    class UTextBlock* ProductivityLabel;                                              // 0x0308 (size: 0x8)
    class UTextBlock* ProductivityLabel_1;                                            // 0x0310 (size: 0x8)
    class UTextBlock* ProductivityLevel;                                              // 0x0318 (size: 0x8)
    class UHorizontalBox* title_hb;                                                   // 0x0320 (size: 0x8)
    class ASMBuildingMaster* building;                                                // 0x0328 (size: 0x8)
    FName Level_key;                                                                  // 0x0330 (size: 0x8)

    void Construct();
    void ExecuteUbergraph_ProductivityPanel_LevelInfo(int32 EntryPoint);
}; // Size: 0x338

#endif
