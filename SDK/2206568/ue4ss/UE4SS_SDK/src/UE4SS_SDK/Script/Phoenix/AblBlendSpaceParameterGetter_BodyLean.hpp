#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class AAmbulatory_Character;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_BodyLean : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        FVector2D SpeedRange{}; // 0x28
        FVector2D BlendSpaceMaxRange{}; // 0x30
        FVector2D InterpSpeedRange{}; // 0x38
        bool bUseSpringInterp{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        float SpringHalflife{}; // 0x44
        uint8 padding_2[0x10]{}; // 0x48

        // Functions.
        void OnTeleport(AAmbulatory_Character* Character, FVector AmountDisplaced, FRotator AmountRotated)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AblBlendSpaceParameterGetter_BodyLean:OnTeleport", 32)
            UE_COPY_PROPERTY_CUSTOM(Character, AAmbulatory_Character*, 0x0)
            UE_COPY_VECTOR(AmountDisplaced, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AmountRotated.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
