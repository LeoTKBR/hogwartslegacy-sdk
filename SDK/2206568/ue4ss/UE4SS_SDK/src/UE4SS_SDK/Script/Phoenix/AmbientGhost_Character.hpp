#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Character.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UAmbientGhost_AnimInstance;
    class USplineComponent;

    // Super Size: 0x4E0
    // Size: 0x540 (unaligned: 0x540, alignment: 0x10)
    class RC_UE4SS_SDK_API AAmbientGhost_Character : public WSDK::ACharacter
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x4E0
        USplineComponent* SplineComponent{}; // 0x4F0
        float DistanceAlongSpline{}; // 0x4F8
        float TravelDirection{}; // 0x4FC
        float TravelSpeed{}; // 0x500
        float YawSpeed{}; // 0x504
        float TurnToFacePlayerSpeed{}; // 0x508
        float DistanceAtWhichGhostFacesPlayer{}; // 0x50C
        float VerticalDistanceAtWhichGhostFacesPlayer{}; // 0x510
        float OuterRadius{}; // 0x514
        float OuterRadiusVerticalDistance{}; // 0x518
        float InnerRadius{}; // 0x51C
        float InnerRadiusVerticalDistance{}; // 0x520
        TWeakObjectPtr<UAmbientGhost_AnimInstance> AmbientGhostAnimInstance{}; // 0x524
        uint8 padding_2[0x14]{}; // 0x52C

        // Functions.
        void ExitedOuterRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientGhost_Character:ExitedOuterRadius", 0)
            UE_CALL_FUNCTION()
        }
        void ExitedInnerRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientGhost_Character:ExitedInnerRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredOuterRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientGhost_Character:EnteredOuterRadius", 0)
            UE_CALL_FUNCTION()
        }
        void EnteredInnerRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AmbientGhost_Character:EnteredInnerRadius", 0)
            UE_CALL_FUNCTION()
        }
    };


}
