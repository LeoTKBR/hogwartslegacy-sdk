#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblReactionComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECharacterShutdownPriority.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAblReactionComponent;
    class UAblReactionComponentConfig;
    class UAblReactionData;
    class UObject;

    // Super Size: 0x1D8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_ReactionComponent : public WSDK::UAblReactionComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnComboStart{}; // 0x1D8
        FMulticastScriptDelegate OnComboEnd{}; // 0x1E8
        UAblReactionComponentConfig* Config{}; // 0x1F8
        uint8 padding_1[0x108]{}; // 0x200
        TMap<FGameplayTag, float> ReactionDurationOverrides{}; // 0x308
        uint8 padding_2[0x10]{}; // 0x358

        // Functions.
        void StartSettingReactionsEnabledValue(bool bValue, ECharacterShutdownPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_ReactionComponent:StartSettingReactionsEnabledValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, ECharacterShutdownPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartSettingReactionsEnabledFromAlliesValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_ReactionComponent:StartSettingReactionsEnabledFromAlliesValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        static bool IsFullBodyReactionQueuedOrRunning(UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_ReactionComponent:IsFullBodyReactionQueuedOrRunning", 9)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__NPC_ReactionComponent")
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void HandleReactionFinished(UAblReactionData* ReactionData, UAblReactionComponent* ReactionComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_ReactionComponent:HandleReactionFinished", 16)
            UE_COPY_PROPERTY_CUSTOM(ReactionData, UAblReactionData*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ReactionComponent, UAblReactionComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingReactionsEnabledValue(ECharacterShutdownPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_ReactionComponent:FinishSettingReactionsEnabledValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, ECharacterShutdownPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishSettingReactionsEnabledFromAlliesValue(UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_ReactionComponent:FinishSettingReactionsEnabledFromAlliesValue", 8)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
