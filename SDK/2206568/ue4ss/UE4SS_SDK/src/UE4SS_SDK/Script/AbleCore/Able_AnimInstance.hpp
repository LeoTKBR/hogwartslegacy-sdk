#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/AnimationArchitect_AnimInstance.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UAblAbilityComponent;
    class UAblAnimationModifier;
    class UAnimSequence;

    // Super Size: 0x2C0
    // Size: 0x510 (unaligned: 0x510, alignment: 0x10)
    class RC_UE4SS_SDK_API UAble_AnimInstance : public WSDK::UAnimationArchitect_AnimInstance
    {
    public:
        // Properties.
        TMap<UAnimSequence*, float> MapSequenceToPhaseVote{}; // 0x2C0
        bool InIdle{}; // 0x310
        uint8 padding_1[0x7]{}; // 0x311
        TArray<UAblAnimationModifier*> AnimationModifiers{}; // 0x318
        FVector DesiredWorldDirection{}; // 0x328
        FVector LastDesiredWorldDirection{}; // 0x334
        float DesiredWorldSpeed{}; // 0x340
        float RateMultiplierOverride{}; // 0x344
        float FixedYawRemaining{}; // 0x348
        float FixedYawOffset{}; // 0x34C
        float FixedYawSampleTime{}; // 0x350
        uint8 padding_2[0x1A4]{}; // 0x354
        UAblAbilityComponent* AbleAbilityComponent{}; // 0x4F8
        uint8 padding_3[0x10]{}; // 0x500

        // Functions.
        void Set_LastDesiredWorldDirection(FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Set_LastDesiredWorldDirection", 12)
            UE_COPY_VECTOR(InWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_FixedYaw(float InFixedYawRemaining, float InFixedYawOffset, float SampleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Set_FixedYaw", 12)
            UE_COPY_PROPERTY_CUSTOM(InFixedYawRemaining, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFixedYawOffset, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SampleTime, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredWorldSpeed(float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Set_DesiredWorldSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Set_DesiredWorldDirection(FVector InWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Set_DesiredWorldDirection", 12)
            UE_COPY_VECTOR(InWorldDirection, 0x0)
            UE_CALL_FUNCTION()
        }
        void Get_LastDesiredWorldDirection(FVector& OutWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Get_LastDesiredWorldDirection", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWorldDirection, FVector, 0x0)
        }
        void Get_FixedYawSampleTime(float& OutFixedYawSampleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Get_FixedYawSampleTime", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFixedYawSampleTime, float, 0x0)
        }
        void Get_FixedYawRemaining(float& OutFixedYawRemaining)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Get_FixedYawRemaining", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFixedYawRemaining, float, 0x0)
        }
        void Get_FixedYawOffset(float& OutFixedYawOffset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Get_FixedYawOffset", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutFixedYawOffset, float, 0x0)
        }
        void Get_DesiredWorldSpeed(float& OutSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Get_DesiredWorldSpeed", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSpeed, float, 0x0)
        }
        void Get_DesiredWorldDirection(FVector& OutWorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.Able_AnimInstance:Get_DesiredWorldDirection", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWorldDirection, FVector, 0x0)
        }
    };


}
