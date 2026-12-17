#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Water_Ripple : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        float Radius{}; // 0x68
        float Intensity{}; // 0x6C
        float Duration{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74

        // Functions.
    };


}
