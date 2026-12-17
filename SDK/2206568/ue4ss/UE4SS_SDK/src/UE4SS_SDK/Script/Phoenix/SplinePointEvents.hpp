#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSplinePointEvents
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FSplinePointEvents& operator=(const FSplinePointEvents& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 SplinePointIndex{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FString> Events{}; // 0x8

        // Functions.
    };


}
