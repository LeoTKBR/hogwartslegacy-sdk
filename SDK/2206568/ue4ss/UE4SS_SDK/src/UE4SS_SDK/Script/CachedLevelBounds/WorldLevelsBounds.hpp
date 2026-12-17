#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CachedLevelBounds/CompositeLevelBounds.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ULevel;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldLevelsBounds
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FWorldLevelsBounds& operator=(const FWorldLevelsBounds& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<ULevel>, FCompositeLevelBounds> Bounds{}; // 0x0
        int32 TickInitialized{}; // 0x50
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
