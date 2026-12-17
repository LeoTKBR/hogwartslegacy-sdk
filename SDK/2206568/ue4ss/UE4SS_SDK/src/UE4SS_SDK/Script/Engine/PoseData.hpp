#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPoseData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FPoseData& operator=(const FPoseData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FTransform> LocalSpacePose{}; // 0x0
        TMap<int32, int32> TrackToBufferIndex{}; // 0x10
        TArray<float> CurveData{}; // 0x60

        // Functions.
    };


}
