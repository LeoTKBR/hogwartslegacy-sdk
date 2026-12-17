#ifndef UE4SS_SDK_UI_BP_QuestReward_HPP
#define UE4SS_SDK_UI_BP_QuestReward_HPP

class UUI_BP_QuestReward_C : public UPhoenixUserWidget
{
    class UPhoenixImage* rewardIcon;                                                  // 0x0328 (size: 0x8)
    class UPhoenixRichTextBlock* RewardText;                                          // 0x0330 (size: 0x8)

    void GatherMenuReaderStrings(const int32 DepthLevel);
    void SetRewardData(FString TypeID, FString RewardID);
}; // Size: 0x338

#endif
