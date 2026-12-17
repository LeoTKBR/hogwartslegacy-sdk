#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x1, alignment: 0x1)
    struct RC_UE4SS_SDK_API FMeshStateLightingFeatures
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FMeshStateLightingFeatures& operator=(const FMeshStateLightingFeatures& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bCastShadows : 1{}; // 0x0 (0x1)
        uint8 bCastDynamicShadow : 1{}; // 0x0 (0x2)
        uint8 bCastContactShadow : 1{}; // 0x0 (0x4)
        uint8 bCastCapsuleDirectShadow : 1{}; // 0x0 (0x8)
        uint8 bOverride_bCastShadows : 1{}; // 0x0 (0x10)
        uint8 bOverride_bCastDynamicShadow : 1{}; // 0x0 (0x20)
        uint8 bOverride_bCastContactShadow : 1{}; // 0x0 (0x40)
        uint8 bOverride_bCastCapsuleDirectShadow : 1{}; // 0x0 (0x80)

        // Functions.
    };


}
