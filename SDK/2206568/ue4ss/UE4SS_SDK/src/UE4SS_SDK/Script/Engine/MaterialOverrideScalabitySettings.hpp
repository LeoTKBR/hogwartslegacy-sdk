#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialOverrideScalabitySettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FMaterialOverrideScalabitySettings& operator=(const FMaterialOverrideScalabitySettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 QualityLevelBitmask{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        UMaterialInterface* MaterialOverride{}; // 0x8

        // Functions.
    };


}
