#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class ULumosScalabilityAsset;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLumosScalabilitySettingsQuality
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FLumosScalabilitySettingsQuality& operator=(const FLumosScalabilitySettingsQuality& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ULumosScalabilityAsset* Low{}; // 0x0
        ULumosScalabilityAsset* Medium{}; // 0x8
        ULumosScalabilityAsset* High{}; // 0x10
        ULumosScalabilityAsset* Epic{}; // 0x18
        ULumosScalabilityAsset* Cinematic{}; // 0x20

        // Functions.
    };


}
