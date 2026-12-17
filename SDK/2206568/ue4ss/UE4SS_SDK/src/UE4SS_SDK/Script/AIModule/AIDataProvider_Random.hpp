#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProvider_QueryParams.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAIDataProvider_Random : public WSDK::UAIDataProvider_QueryParams
    {
    public:
        // Properties.
        float Min{}; // 0x40
        float Max{}; // 0x44
        uint8 bInteger : 1{}; // 0x48 (0x1)
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
