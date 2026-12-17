#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULandscapeSplineControlPoint;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapeSplineSegmentConnection
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLandscapeSplineSegmentConnection& operator=(const FLandscapeSplineSegmentConnection& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ULandscapeSplineControlPoint* ControlPoint{}; // 0x0
        float TangentLen{}; // 0x8
        FName SocketName{}; // 0xC
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
