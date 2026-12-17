#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class ULightComponent;
    class UMaterialInstanceDynamic;
    class UTexture2DAlias;
    class UTexture;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FVolumetricCloudsGroundShadowsState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FVolumetricCloudsGroundShadowsState& operator=(const FVolumetricCloudsGroundShadowsState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<ULightComponent> LightComponent{}; // 0x0
        UMaterialInstanceDynamic* LightFunctionMID{}; // 0x8
        TWeakObjectPtr<UTexture2DAlias> WeatherMap{}; // 0x10
        TWeakObjectPtr<UTexture> RoilTexture{}; // 0x18

        // Functions.
    };


}
