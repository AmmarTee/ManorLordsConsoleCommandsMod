#ifndef UE4SS_SDK_RewardWidget_HPP
#define UE4SS_SDK_RewardWidget_HPP

class URewardWidget_C : public UUserWidget
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x02D0 (size: 0x8)
    class UImage* rew_icon;                                                           // 0x02D8 (size: 0x8)
    class UTextBlock* rew_txt;                                                        // 0x02E0 (size: 0x8)
    FReward Reward;                                                                   // 0x02E8 (size: 0x78)

    void Construct();
    void ExecuteUbergraph_RewardWidget(int32 EntryPoint);
}; // Size: 0x360

#endif
