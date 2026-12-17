#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CurveEdEntry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCurveEdTab
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FCurveEdTab& operator=(const FCurveEdTab& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString TabName{}; // 0x0
        TArray<FCurveEdEntry> Curves{}; // 0x10
        float ViewStartInput{}; // 0x20
        float ViewEndInput{}; // 0x24
        float ViewStartOutput{}; // 0x28
        float ViewEndOutput{}; // 0x2C

        // Functions.
    };


}
