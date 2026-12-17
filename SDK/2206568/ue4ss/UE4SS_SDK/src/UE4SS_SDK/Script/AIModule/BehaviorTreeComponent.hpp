#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BrainComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UBTNode;
    class UBehaviorTree;

    // Super Size: 0x128
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBehaviorTreeComponent : public WSDK::UBrainComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x128
        TArray<UBTNode*> NodeInstances{}; // 0x148
        uint8 padding_2[0x140]{}; // 0x158
        UBehaviorTree* DefaultBehaviorTreeAsset{}; // 0x298
        uint8 padding_3[0x10]{}; // 0x2A0

        // Functions.
        bool SetDynamicSubtree(FGameplayTag InjectTag, UBehaviorTree* BehaviorAsset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BehaviorTreeComponent:SetDynamicSubtree", 17)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, InjectTag.TagName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BehaviorAsset, UBehaviorTree*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        float GetTagCooldownEndTime(FGameplayTag CooldownTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BehaviorTreeComponent:GetTagCooldownEndTime", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, CooldownTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        void AddCooldownTagDuration(FGameplayTag CooldownTag, float CooldownDuration, bool bAddToExistingDuration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.BehaviorTreeComponent:AddCooldownTagDuration", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, CooldownTag.TagName, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CooldownDuration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bAddToExistingDuration, bool, 0xC)
            UE_CALL_FUNCTION()
        }
    };


}
