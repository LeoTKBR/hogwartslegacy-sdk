#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_Strafe : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        float SpeedInterpSpeed{}; // 0x28
        float AngleInterpSpeed{}; // 0x2C

        // Functions.
    };


}
