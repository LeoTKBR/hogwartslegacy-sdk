#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFrameGenerationMode.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFrameGenerationModeInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FFrameGenerationModeInfo& operator=(const FFrameGenerationModeInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EFrameGenerationMode Mode{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        int32 NumFramesInterpolated{}; // 0x4
        FString LocStr{}; // 0x8

        // Functions.
    };


}
