#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimCompress.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimCompress_RemoveLinearKeys : public WSDK::UAnimCompress
    {
    public:
        // Properties.
        float MaxPosDiff{}; // 0x40
        float MaxAngleDiff{}; // 0x44
        float MaxScaleDiff{}; // 0x48
        float MaxEffectorDiff{}; // 0x4C
        float MinEffectorDiff{}; // 0x50
        float EffectorDiffSocket{}; // 0x54
        float ParentKeyScale{}; // 0x58
        uint8 bRetarget : 1{}; // 0x5C (0x1)
        uint8 bActuallyFilterLinearKeys : 1{}; // 0x5C (0x2)
        uint8 padding_1[0x3]{}; // 0x5D

        // Functions.
    };


}
