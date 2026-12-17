#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/AchievementCategory.hpp>
#include <UE4SS_SDK/Script/Phoenix/AchievementReward.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHomeworkType.hpp>
#include <UE4SS_SDK/Script/Phoenix/KnowledgeAchievementResult.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAchievementManager;

    // Super Size: 0x28
    // Size: 0x4A0 (unaligned: 0x4A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAchievementManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x478]{}; // 0x28

        // Functions.
        void SetHomeworkWatcher(TEnumAsByte<EHomeworkType> HomeworkType, FString& HomeworkName, AActor* Caller, bool bEnable, bool AssertIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:SetHomeworkWatcher", 34)
            UE_COPY_PROPERTY_CUSTOM(HomeworkType, TEnumAsByte<EHomeworkType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HomeworkName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Caller, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AssertIfNotFound, bool, 0x21)
            UE_CALL_FUNCTION()
        }
        void SetAchievementWatcher(FName AchievementID, AActor* Caller, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:SetAchievementWatcher", 17)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Caller, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        void ResetAchievement(FName AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:ResetAchievement", 8)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void PatchLoadedGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:PatchLoadedGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnPreGameLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:OnPreGameLoad", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        bool IsHomeworkComplete(TEnumAsByte<EHomeworkType> HomeworkType, FString& HomeworkName, bool AssertIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:IsHomeworkComplete", 26)
            UE_COPY_PROPERTY_CUSTOM(HomeworkType, TEnumAsByte<EHomeworkType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HomeworkName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AssertIfNotFound, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool IsFieldGuideComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:IsFieldGuideComplete", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAchievementComplete(FName AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:IsAchievementComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsAchievementActive(FName AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:IsAchievementActive", 9)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HandleStatChanged(FName StatID, int32 Value, int32 Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:HandleStatChanged", 16)
            UE_COPY_PROPERTY_CUSTOM(StatID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Delta, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        static UAchievementManager* GetPure()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetPure", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AchievementManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAchievementManager*, 0x0)
        }
        TArray<FKnowledgeAchievementResult> GetKnowledgeChallengesForSubject(FName KnowledgeSubject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetKnowledgeChallengesForSubject", 24)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeSubject, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FKnowledgeAchievementResult>, 0x8)
        }
        int32 GetHomeworkInstances(TEnumAsByte<EHomeworkType> HomeworkType, FString& HomeworkName, bool AssertIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetHomeworkInstances", 32)
            UE_COPY_PROPERTY_CUSTOM(HomeworkType, TEnumAsByte<EHomeworkType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HomeworkName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AssertIfNotFound, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x1C)
        }
        float GetFieldGuideCompletionPercentPerCategory(FAchievementCategory Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetFieldGuideCompletionPercentPerCategory", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Category.categoryId, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FAchievementChallenge>, Category.Challenges, 0x0, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x18)
        }
        float GetFieldGuideCompletionPercent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetFieldGuideCompletionPercent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetDelayedRewardsCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetDelayedRewardsCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<FKnowledgeAchievementResult> GetDelayedRewards()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetDelayedRewards", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FKnowledgeAchievementResult>, 0x0)
        }
        FKnowledgeAchievementResult GetChallengeLevel(FName AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetChallengeLevel", 72)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FKnowledgeAchievementResult, 0x8)
        }
        TMap<FName, FAchievementCategory> GetChallengeCategories()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetChallengeCategories", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, FName, FAchievementCategory), 0x0)
        }
        TArray<FKnowledgeAchievementResult> GetChalkboardChallengesForClass(FName ClassPrefix)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetChalkboardChallengesForClass", 24)
            UE_COPY_PROPERTY_CUSTOM(ClassPrefix, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FKnowledgeAchievementResult>, 0x8)
        }
        FName GetAchievementType(FName AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetAchievementType", 16)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        int32 GetAchievementInstances(FName AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetAchievementInstances", 12)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 GetAchievementInstanceGoal(FName AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:GetAchievementInstanceGoal", 12)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static UAchievementManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AchievementManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAchievementManager*, 0x0)
        }
        void DebugCompleteAllChallenges()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:DebugCompleteAllChallenges", 0)
            UE_CALL_FUNCTION()
        }
        void DebugAwardChallenge(FString& ChallengeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:DebugAwardChallenge", 16)
            UE_COPY_PROPERTY_CUSTOM(ChallengeID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugAwardAchievement(FString& AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:DebugAwardAchievement", 16)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugAchievementShowState(FString& AchievementID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:DebugAchievementShowState", 16)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugAchievementResetSteam()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:DebugAchievementResetSteam", 0)
            UE_CALL_FUNCTION()
        }
        void DebugAchievementOneOfEach(FString& AchievementID, FString& ObjectName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:DebugAchievementOneOfEach", 32)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObjectName, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void DebugAchievementIncrease(FString& AchievementID, int32 Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:DebugAchievementIncrease", 20)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        bool ClaimReward(FKnowledgeAchievementResult achievement, FAchievementReward reward)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:ClaimReward", 97)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, achievement.AchievementID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, achievement.Occurances, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int64, achievement.Timespan, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, achievement.IsComplete, 0x0, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, achievement.Instances, 0x0, 0x1C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, achievement.isAvailable, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FAchievementReward>, achievement.Rewards, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, achievement.ChallengeCategory, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, reward.RewardType, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, reward.RewardInt, 0x40, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, reward.RewardText, 0x40, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, reward.IsHidden, 0x40, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, reward.Delayed, 0x40, 0x15)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, reward.RewardCategory, 0x40, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        void AwardOnUnlock(FName LockId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:AwardOnUnlock", 8)
            UE_COPY_PROPERTY_CUSTOM(LockId, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void AwardOneTimeHomework(TEnumAsByte<EHomeworkType> HomeworkType, FString& HomeworkName, bool AssertIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:AwardOneTimeHomework", 25)
            UE_COPY_PROPERTY_CUSTOM(HomeworkType, TEnumAsByte<EHomeworkType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HomeworkName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AssertIfNotFound, bool, 0x18)
            UE_CALL_FUNCTION()
        }
        void AwardOneTimeAchievement(FName AchievementID, bool CheckRulesFirst, bool AssertIfNotOneTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:AwardOneTimeAchievement", 10)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CheckRulesFirst, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AssertIfNotOneTime, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        bool ApplyWhitelistInstance(FName AchievementID, FName InstanceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:ApplyWhitelistInstance", 17)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InstanceName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool ApplyOneOfEachInstance(FName AchievementID, FName InstanceName, bool isInternal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:ApplyOneOfEachInstance", 18)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InstanceName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(isInternal, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        void ApplyKnowledgeAction(FName KnowledgeSubject, FName KnowledgeAction, FName KnowledgeCategoryOverride)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:ApplyKnowledgeAction", 24)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeSubject, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeAction, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(KnowledgeCategoryOverride, FName, 0x10)
            UE_CALL_FUNCTION()
        }
        void ApplyHomework(TEnumAsByte<EHomeworkType> HomeworkType, FString& HomeworkName, int32 Count, bool AssertIfNotFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:ApplyHomework", 29)
            UE_COPY_PROPERTY_CUSTOM(HomeworkType, TEnumAsByte<EHomeworkType>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HomeworkName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AssertIfNotFound, bool, 0x1C)
            UE_CALL_FUNCTION()
        }
        void ApplyAchievementIncrease(FName AchievementID, int32 Count, bool CheckRulesFirst, bool AssertIfNotAccumluate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:ApplyAchievementIncrease", 14)
            UE_COPY_PROPERTY_CUSTOM(AchievementID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Count, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CheckRulesFirst, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(AssertIfNotAccumluate, bool, 0xD)
            UE_CALL_FUNCTION()
        }
        bool AnyDelayedRewards()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AchievementManager:AnyDelayedRewards", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
