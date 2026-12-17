#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightCullingLight.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ULocalLightComponent;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLightCulling
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FLightCulling& operator=(const FLightCulling& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<ULocalLightComponent>, FLightCullingLight> Lights{}; // 0x0
        TArray<TWeakObjectPtr<ULocalLightComponent>> IgnoreLights{}; // 0x50

        // Functions.
    };


}
