#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblReactionsList.hpp>
#include <UE4SS_SDK/Script/AbleCore/QueueReactionParams.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbilityComponent;
    class UAblAbilityContext;
    class UAblReactionAbility;
    class UAblReactionData;
    class UAnimationArchitectComponent;

    // Super Size: 0xD0
    // Size: 0x1D8 (unaligned: 0x1D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblReactionComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnReactionReceived{}; // 0xD0
        FMulticastScriptDelegate OnReactionQueued{}; // 0xE0
        FMulticastScriptDelegate OnReactionFinished{}; // 0xF0
        UAblAbilityComponent* AbleAbilityComp{}; // 0x100
        UAnimationArchitectComponent* AnimationArchitectComp{}; // 0x108
        TMap<FName, FAblReactionsList> QueuedReactions{}; // 0x110
        TMap<FName, FAblReactionsList> RunningReactions{}; // 0x160
        uint8 padding_1[0x28]{}; // 0x1B0

        // Functions.
        UAblReactionData* QueueReaction(FQueueReactionParams& ReactionParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:QueueReaction", 128)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReactionParams, FQueueReactionParams, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UAblReactionData*, 0x78)
        }
        UAblReactionData* QueueGivenReactionAbility(TSubclassOf<UAblReactionAbility> ReactionAbility, FQueueReactionParams& ReactionParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:QueueGivenReactionAbility", 136)
            UE_COPY_PROPERTY_CUSTOM(ReactionAbility, TSubclassOf<UAblReactionAbility>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReactionParams, FQueueReactionParams, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UAblReactionData*, 0x80)
        }
        UAblReactionData* QueueGivenReactionAbilities(TArray<TSubclassOf<UAblReactionAbility>> ReactionAbilities, FQueueReactionParams& ReactionParams)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:QueueGivenReactionAbilities", 144)
            UE_COPY_PROPERTY_CUSTOM(ReactionAbilities, TArray<TSubclassOf<UAblReactionAbility>>, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ReactionParams, FQueueReactionParams, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(UAblReactionData*, 0x88)
        }
        static FQueueReactionParams MakeReactionParamsFromReactionData(UAblReactionData* ReactionData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:MakeReactionParamsFromReactionData", 128)
            UE_SET_STATIC_SELF("/Script/AbleCore.Default__AblReactionComponent")
            UE_COPY_PROPERTY_CUSTOM(ReactionData, UAblReactionData*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FQueueReactionParams, 0x8)
        }
        bool IsAnyReactionRunning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:IsAnyReactionRunning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HandleReactionAbilityStart(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:HandleReactionAbilityStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleReactionAbilityInterrupt(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:HandleReactionAbilityInterrupt", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleReactionAbilityEnd(UAblAbilityContext* Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:HandleReactionAbilityEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Context, UAblAbilityContext*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleReactionAbilityBranch(UAblAbilityContext* CurrentContext, UAblAbilityContext* NextContext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:HandleReactionAbilityBranch", 16)
            UE_COPY_PROPERTY_CUSTOM(CurrentContext, UAblAbilityContext*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextContext, UAblAbilityContext*, 0x8)
            UE_CALL_FUNCTION()
        }
        void EnableReactions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:EnableReactions", 0)
            UE_CALL_FUNCTION()
        }
        void DisableReactions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblReactionComponent:DisableReactions", 0)
            UE_CALL_FUNCTION()
        }
    };


}
