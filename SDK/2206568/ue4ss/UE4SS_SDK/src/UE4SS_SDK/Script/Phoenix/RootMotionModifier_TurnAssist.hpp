#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifier.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AAmbulatory_Character;

    // Super Size: 0x50
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_TurnAssist : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        FVector CurrentDirection{}; // 0x50
        FVector TargetDirection{}; // 0x5C
        FVector DesiredDirection{}; // 0x68
        FVector RootMotionRotationDirection{}; // 0x74
        FVector RootMotionTranslationDirection{}; // 0x80
        float RootYawRemaining{}; // 0x8C
        float RootYawOffset{}; // 0x90
        float RootYawSampleTime{}; // 0x94
        bool bRootYawRemainingInitialized{}; // 0x98
        uint8 padding_1[0x3]{}; // 0x99
        float ElapsedTime{}; // 0x9C
        float ScaledElapsedTime{}; // 0xA0
        bool bValidFacingTargets{}; // 0xA4
        uint8 padding_2[0x3]{}; // 0xA5
        FVector TestVector{}; // 0xA8
        uint8 padding_3[0x24]{}; // 0xB4

        // Functions.
        void CharacterTeleported(AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RootMotionModifier_TurnAssist:CharacterTeleported", 32)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
        void CharacterRotatedBySupport(FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RootMotionModifier_TurnAssist:CharacterRotatedBySupport", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
