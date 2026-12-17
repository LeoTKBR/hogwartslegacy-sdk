#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/LiveMaterialsPendingKill.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLiveMaterialsLoadedObjects
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF8;
        }

        FLiveMaterialsLoadedObjects& operator=(const FLiveMaterialsLoadedObjects& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSet<UMaterialInterface*> LoadedObjects{}; // 0x0
        TMap<UMaterialInterface*, FLiveMaterialsPendingKill> PendingKills{}; // 0x50
        TSet<UMaterialInterface*> LockedObjects{}; // 0xA0
        int64 TotalLoadedBytes{}; // 0xF0

        // Functions.
    };


}
