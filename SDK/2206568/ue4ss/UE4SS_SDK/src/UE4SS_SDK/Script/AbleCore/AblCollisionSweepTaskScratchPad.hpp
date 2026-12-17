#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x10)
    class RC_UE4SS_SDK_API UAblCollisionSweepTaskScratchPad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FTransform SourceTransform{}; // 0x30
        uint8 padding_2[0x8]{}; // 0x60
        bool AsyncProcessed{}; // 0x68
        uint8 padding_3[0x7]{}; // 0x69

        // Functions.
    };


}
