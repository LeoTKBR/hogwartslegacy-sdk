#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UCognitionStimuliSourceComponent;
    class UObject;
    class URootMotionModProperties_Interact;

    // Super Size: 0x2B0
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldInteractObject : public WSDK::AWorldObject
    {
    public:
        // Properties.
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x2B0
        UClass* AbilityClass{}; // 0x2B8
        TSubclassOf<AActor> AbilitySpawnActorClass{}; // 0x2C0
        FVector AbilitySpawnOffset{}; // 0x2C8
        FRotator AbilitySpawnRotationOffset{}; // 0x2D4
        URootMotionModProperties_Interact* InteractProperties{}; // 0x2E0

        // Functions.
        void InteractionInitiated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldInteractObject:InteractionInitiated", 0)
            UE_CALL_FUNCTION()
        }
    };


}
