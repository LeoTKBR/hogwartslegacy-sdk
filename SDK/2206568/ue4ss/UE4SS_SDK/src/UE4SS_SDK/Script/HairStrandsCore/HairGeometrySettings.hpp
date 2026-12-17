#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FHairGeometrySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FHairGeometrySettings& operator=(const FHairGeometrySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float HairWidth{}; // 0x0
        float HairRootScale{}; // 0x4
        float HairTipScale{}; // 0x8
        float HairClipScale{}; // 0xC

        // Functions.
    };


}
