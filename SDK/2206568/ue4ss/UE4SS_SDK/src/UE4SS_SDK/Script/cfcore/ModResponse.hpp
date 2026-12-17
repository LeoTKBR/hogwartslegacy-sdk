#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreMod.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FModResponse
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1F8;
        }

        FModResponse& operator=(const FModResponse& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCFCoreMod Data{}; // 0x0

        // Functions.
    };


}
