#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARLineTraceChannels.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    class UARTrackedGeometry;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FARTraceResult
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FARTraceResult& operator=(const FARTraceResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DistanceFromCamera{}; // 0x0
        EARLineTraceChannels TraceChannel{}; // 0x4
        uint8 padding_1[0xB]{}; // 0x5
        FTransform LocalTransform{}; // 0x10
        UARTrackedGeometry* TrackedGeometry{}; // 0x40
        uint8 padding_2[0x18]{}; // 0x48

        // Functions.
    };


}
