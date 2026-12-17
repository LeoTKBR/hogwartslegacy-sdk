#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCompress.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimCompress_RemoveTrivialKeys : public WSDK::UAnimCompress
    {
    public:
        // Properties.
        float MaxPosDiff{}; // 0x40
        float MaxAngleDiff{}; // 0x44
        float MaxScaleDiff{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C

        // Functions.
    };


}
