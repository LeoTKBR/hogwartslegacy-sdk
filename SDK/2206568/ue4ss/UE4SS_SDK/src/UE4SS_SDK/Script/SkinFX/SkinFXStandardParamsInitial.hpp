#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXStandardParamsBounds.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSkinFXStandardParamsInitial
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FSkinFXStandardParamsInitial& operator=(const FSkinFXStandardParamsInitial& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName StartTime{}; // 0x0
        FName RandomSeed{}; // 0x8
        FName RandomUnitVector{}; // 0x10
        FSkinFXStandardParamsBounds Bounds{}; // 0x18
        uint8 bStartTime : 1{}; // 0x5C (0x1)
        uint8 bRandomSeed : 1{}; // 0x5C (0x2)
        uint8 bRandomUnitVector : 1{}; // 0x5C (0x4)
        uint8 padding_1[0x3]{}; // 0x5D

        // Functions.
    };


}
