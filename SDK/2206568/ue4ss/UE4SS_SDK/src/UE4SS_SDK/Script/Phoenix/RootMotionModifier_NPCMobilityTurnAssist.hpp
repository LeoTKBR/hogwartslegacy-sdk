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
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifier_NPCMobilityTurnAssist : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        FVector RootMotionRotationDirection{}; // 0x50
        FVector RootMotionTranslationDirection{}; // 0x5C
        float ElapsedTime{}; // 0x68
        FVector TranslateVec{}; // 0x6C
        bool bApplyTranslateVec{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
        void CharacterTeleported(AAmbulatory_Character* TeleportedCharacter, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RootMotionModifier_NPCMobilityTurnAssist:CharacterTeleported", 20)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x8, 0x8)
            UE_CALL_FUNCTION()
        }
        void CharacterRotatedBySupport(FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RootMotionModifier_NPCMobilityTurnAssist:CharacterRotatedBySupport", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
