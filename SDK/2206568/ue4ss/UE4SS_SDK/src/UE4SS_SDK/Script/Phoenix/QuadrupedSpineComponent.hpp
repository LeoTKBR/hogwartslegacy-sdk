#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/QuadrupedSpineBoneChain.hpp>
#include <UE4SS_SDK/Script/Phoenix/QuadrupedSpineRebase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UQuadrupedSpineComponent;
    class URootMotionModifier_QuadrupedSpine;

    // Super Size: 0xD0
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) UQuadrupedSpineComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        bool bAffectPose{}; // 0xD0
        uint8 padding_1[0x7]{}; // 0xD1
        FQuadrupedSpineBoneChain NeckChain{}; // 0xD8
        FQuadrupedSpineBoneChain SpineChain{}; // 0x110
        FQuadrupedSpineBoneChain TailChain{}; // 0x148
        TArray<FQuadrupedSpineRebase> RebaseBones{}; // 0x180
        float SpineInterpTime{}; // 0x190
        uint8 padding_2[0x4]{}; // 0x194
        FRuntimeFloatCurve SpeedToSpineInterpTimeMultiplier{}; // 0x198
        FRuntimeFloatCurve SpeedToTurnRateMultiplier{}; // 0x220
        float TurningFactor{}; // 0x2A8
        uint8 padding_3[0x4]{}; // 0x2AC
        FRuntimeFloatCurve SpeedToTurningFactor{}; // 0x2B0
        float BlendDurationIntoRootMotionAnim{}; // 0x338
        float BlendDurationOutOfRootMotionAnim{}; // 0x33C
        float RootMotionAngleRemainingToStartBlendingIntoBent{}; // 0x340
        uint8 padding_4[0xC]{}; // 0x344
        URootMotionModifier_QuadrupedSpine* RootMotionModifier{}; // 0x350
        uint8 padding_5[0x68]{}; // 0x358

        // Functions.
        static float GetInterpTimeAtSpeed(UQuadrupedSpineComponent* InSpineComponent, float InNormalizedSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuadrupedSpineComponent:GetInterpTimeAtSpeed", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__QuadrupedSpineComponent")
            UE_COPY_PROPERTY_CUSTOM(InSpineComponent, UQuadrupedSpineComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNormalizedSpeed, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
    };


}
