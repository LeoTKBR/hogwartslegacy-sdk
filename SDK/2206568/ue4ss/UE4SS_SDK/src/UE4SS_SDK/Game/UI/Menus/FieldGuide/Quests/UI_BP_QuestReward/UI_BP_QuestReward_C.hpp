#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixImage;
    class UPhoenixRichTextBlock;

    // Super Size: 0x328
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_QuestReward_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        UPhoenixImage* rewardIcon{}; // 0x328
        UPhoenixRichTextBlock* RewardText{}; // 0x330

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestReward.UI_BP_QuestReward_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetRewardData(FString& TypeID, FString& RewardID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/FieldGuide/Quests/UI_BP_QuestReward.UI_BP_QuestReward_C:SetRewardData", 32)
            UE_COPY_PROPERTY_CUSTOM(TypeID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RewardID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
