#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECreaturePettingBrushFloatingState.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreaturePettingBrushFloatingComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float FloatingAmplitude{}; // 0xD0
        float FloatingFrequency{}; // 0xD4
        float FloatingStiffness{}; // 0xD8
        float FloatingMaxExtension{}; // 0xDC
        float FloatingDamping{}; // 0xE0
        float FloatingScaleInterpolationSpeed{}; // 0xE4
        float FloatingRotationInterpolationSpeed{}; // 0xE8
        float FloatingMaxForce{}; // 0xEC
        bool bClampForce{}; // 0xF0
        uint8 padding_1[0x3]{}; // 0xF1
        float AttachedBlendTime{}; // 0xF4
        float AttachedDamping{}; // 0xF8
        float AttachedLocationInterpolationSpeedMin{}; // 0xFC
        float AttachedLocationInterpolationSpeedMax{}; // 0x100
        float AttachedRotationInterpolationSpeedMin{}; // 0x104
        float AttachedRotationInterpolationSpeedMax{}; // 0x108
        float AttachedScaleInterpolationSpeedMin{}; // 0x10C
        float AttachedScaleInterpolationSpeedMax{}; // 0x110
        float AttachedInterpolationSpeedAfterBlend{}; // 0x114
        bool bApplyScaling{}; // 0x118
        uint8 padding_2[0x97]{}; // 0x119

        // Functions.
        void SetTargetTransformAndVelocity(FTransform& InTargetTransform, FVector& InVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePettingBrushFloatingComponent:SetTargetTransformAndVelocity", 60)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTargetTransform, FTransform, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InVelocity, FVector, 0x30)
        }
        void SetOscillationEnabled(bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePettingBrushFloatingComponent:SetOscillationEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFloatingState(ECreaturePettingBrushFloatingState InFloatingState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CreaturePettingBrushFloatingComponent:SetFloatingState", 1)
            UE_COPY_PROPERTY_CUSTOM(InFloatingState, ECreaturePettingBrushFloatingState, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
