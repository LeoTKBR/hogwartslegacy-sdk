#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightRigModDrivers.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightRigWorldModDrivers
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FGlobalLightRigWorldModDrivers& operator=(const FGlobalLightRigWorldModDrivers& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGlobalLightRigModDrivers Defaults{}; // 0x0
        TMap<UWorld*, FGlobalLightRigModDrivers> WorldMap{}; // 0x50

        // Functions.
    };


}
