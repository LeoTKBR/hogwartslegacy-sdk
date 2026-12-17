#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PathFollowingComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UCharacterMovementComponent;
    class UNPC_Component;

    // Super Size: 0x270
    // Size: 0x398 (unaligned: 0x398, alignment: 0x8)
    class RC_UE4SS_SDK_API UNPC_PathFollowingComponent : public WSDK::UPathFollowingComponent
    {
    public:
        // Properties.
        UCharacterMovementComponent* CharacterMoveComp{}; // 0x270
        UNPC_Component* NPCComponent{}; // 0x278
        bool bCanPausePathFollowingWhenBlocked{}; // 0x280
        uint8 padding_1[0x3]{}; // 0x281
        float RepulsorRadiusMultiplier{}; // 0x284
        float RepulsorRadiusCushionMultiplier{}; // 0x288
        float RepulsorDetectionRadiusMultiplier{}; // 0x28C
        float ResolveBlockedAllowableAngle{}; // 0x290
        float DirectionFilterRate{}; // 0x294
        float DirectionFilterRateMin{}; // 0x298
        float DirectionFilterRateMax{}; // 0x29C
        float DirectionAvoidanceInterval{}; // 0x2A0
        float AvoidanceSlowdownScale{}; // 0x2A4
        uint8 padding_2[0xF0]{}; // 0x2A8

        // Functions.
        bool FindLinkOnCurrentPath(FVector& OutPos, float MinLookaheadDistance, float LookAheadTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NPC_PathFollowingComponent:FindLinkOnCurrentPath", 21)
            UE_COPY_PROPERTY_CUSTOM(MinLookaheadDistance, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(LookAheadTime, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPos, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
    };


}
