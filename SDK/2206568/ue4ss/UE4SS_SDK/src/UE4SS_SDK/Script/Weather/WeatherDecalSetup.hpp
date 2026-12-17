#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UWeatherDecalPlacement;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherDecalSetup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWeatherDecalSetup& operator=(const FWeatherDecalSetup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* DecalMaterial{}; // 0x0
        FName DecalName{}; // 0x8
        UWeatherDecalPlacement* DecalPlacement{}; // 0x10
        int32 DecalSortOrderOffset{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
