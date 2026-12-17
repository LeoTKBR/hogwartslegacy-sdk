#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_AttackAnticipation : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        float DeadZoneAngle{}; // 0x28
        float ClampDesiredAngle{}; // 0x2C
        float ToExtremesSpeed{}; // 0x30
        float ToZeroSpeed{}; // 0x34

        // Functions.
    };


}
