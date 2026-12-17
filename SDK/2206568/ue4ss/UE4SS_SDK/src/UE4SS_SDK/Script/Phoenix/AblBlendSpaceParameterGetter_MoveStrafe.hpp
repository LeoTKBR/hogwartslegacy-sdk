#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_MoveStrafe : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        float MagnitudeInterpSpeed{}; // 0x28
        float AngleInterpSpeed{}; // 0x2C
        bool bBlendInputOnTransitionOut{}; // 0x30
        bool bUseVelocity{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
