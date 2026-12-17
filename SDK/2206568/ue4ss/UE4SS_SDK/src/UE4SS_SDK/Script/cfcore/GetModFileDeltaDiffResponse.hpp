#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/FileDeltaDiff.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGetModFileDeltaDiffResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x90;
        }

        FGetModFileDeltaDiffResponse& operator=(const FGetModFileDeltaDiffResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFileDeltaDiff Data{}; // 0x0

        // Functions.
    };


}
