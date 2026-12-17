#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/PathRuntime/LinearizedSplinePoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLinearizedSpline
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLinearizedSpline& operator=(const FLinearizedSpline& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool IsLooped{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<FLinearizedSplinePoint> SplinePoints{}; // 0x8
        float Length{}; // 0x18
        FBox Bounds{}; // 0x1C

        // Functions.
    };


}
