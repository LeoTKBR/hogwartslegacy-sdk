#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ESeasonEnum.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsSeasonLerp
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEnvironmentalGlobalsSeasonLerp& operator=(const FEnvironmentalGlobalsSeasonLerp& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ESeasonEnum Season{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 Phases{}; // 0x4
        int32 Phase{}; // 0x8
        float Lerp{}; // 0xC

        // Functions.
    };


}
