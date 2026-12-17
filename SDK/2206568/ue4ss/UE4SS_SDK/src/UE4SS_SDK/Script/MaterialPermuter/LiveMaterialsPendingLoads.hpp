#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/LiveMaterialsPendingLoad.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLiveMaterialsPendingLoads
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FLiveMaterialsPendingLoads& operator=(const FLiveMaterialsPendingLoads& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FSoftObjectPath, FLiveMaterialsPendingLoad> PendingLoads{}; // 0x0

        // Functions.
    };


}
