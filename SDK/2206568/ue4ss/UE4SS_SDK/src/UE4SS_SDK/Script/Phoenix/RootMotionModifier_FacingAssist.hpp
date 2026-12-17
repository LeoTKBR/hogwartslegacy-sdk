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
    class RC_UE4SS_SDK_API URootMotionModifier_FacingAssist : public WSDK::URootMotionModifier
    {
    public:
        // Properties.
        FVector StartDirection{}; // 0x50
        FVector CurrentDirection{}; // 0x5C
        FVector DesiredDirection{}; // 0x68
        float StartHeading{}; // 0x74
        float ElapsedTime{}; // 0x78
        uint8 padding_1[0x4]{}; // 0x7C

        // Functions.
        void CharacterTeleported(AAmbulatory_Character* TeleportedCharacter, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RootMotionModifier_FacingAssist:CharacterTeleported", 32)
            UE_COPY_PROPERTY_CUSTOM(TeleportedCharacter, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
