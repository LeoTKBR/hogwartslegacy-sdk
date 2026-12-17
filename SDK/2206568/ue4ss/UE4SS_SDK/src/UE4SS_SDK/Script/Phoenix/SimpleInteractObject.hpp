#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixBudgetedActor.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UCognitionStimuliSourceComponent;
    class UObject;
    class URootMotionModProperties_Interact;

    // Super Size: 0x268
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASimpleInteractObject : public WSDK::APhoenixBudgetedActor
    {
    public:
        // Properties.
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x268
        UClass* AbilityClass{}; // 0x270
        bool bPartialBody{}; // 0x278
        uint8 padding_1[0x7]{}; // 0x279
        TSubclassOf<AActor> AbilitySpawnActorClass{}; // 0x280
        FVector AbilitySpawnOffset{}; // 0x288
        FRotator AbilitySpawnRotationOffset{}; // 0x294
        URootMotionModProperties_Interact* InteractProperties{}; // 0x2A0
        float PlayDialogueAfterInteractTime{}; // 0x2A8
        uint8 padding_2[0x4]{}; // 0x2AC
        FDialogueConversationReference DialogueEventName{}; // 0x2B0
        uint8 padding_3[0x18]{}; // 0x2C0

        // Functions.
        void PlayDialogue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleInteractObject:PlayDialogue", 0)
            UE_CALL_FUNCTION()
        }
        void InteractionInitiated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleInteractObject:InteractionInitiated", 0)
            UE_CALL_FUNCTION()
        }
        UClass* GetAbilityClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SimpleInteractObject:GetAbilityClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UClass*, 0x0)
        }
    };


}
