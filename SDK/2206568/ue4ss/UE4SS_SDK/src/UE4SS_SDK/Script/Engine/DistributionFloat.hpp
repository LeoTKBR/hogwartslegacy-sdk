#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Distribution.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UDistributionFloat : public WSDK::UDistribution
    {
    public:
        // Properties.
        uint8 bCanBeBaked : 1{}; // 0x30 (0x1)
        uint8 padding_1 : 1{}; // 0x30 (0x2)
        uint8 bBakedDataSuccesfully : 1{}; // 0x30 (0x4)
        uint8 padding_2[0x7]{}; // 0x31

        // Functions.
    };


}
