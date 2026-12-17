#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblBlendSpaceParameterGetter.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblBlendSpaceParameterGetter_BodyLean2D : public WSDK::UAblBlendSpaceParameterGetter
    {
    public:
        // Properties.
        float MinMaxForwardAcceleration{}; // 0x28
        float MinMaxSideAcceleration{}; // 0x2C
        float InterpAlphaX{}; // 0x30
        float InterpAlphaY{}; // 0x34
        uint8 padding_1[0x18]{}; // 0x38

        // Functions.
    };


}
