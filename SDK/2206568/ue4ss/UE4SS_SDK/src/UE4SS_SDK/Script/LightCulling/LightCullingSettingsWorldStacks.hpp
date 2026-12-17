#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingSettingsStack.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UWorld;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightCullingSettingsWorldStacks
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FLightCullingSettingsWorldStacks& operator=(const FLightCullingSettingsWorldStacks& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<UWorld>, FLightCullingSettingsStack> WorldMap{}; // 0x0

        // Functions.
    };


}
