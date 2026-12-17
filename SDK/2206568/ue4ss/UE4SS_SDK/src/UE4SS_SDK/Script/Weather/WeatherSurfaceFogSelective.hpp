#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceFogBase.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x260
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherSurfaceFogSelective : public WSDK::AWeatherSurfaceFogBase
    {
    public:
        // Properties.
        USceneComponent* OnlyShowHide{}; // 0x260
        bool bOnlyShowHideIncludeChildren{}; // 0x268
        uint8 padding_1[0x7]{}; // 0x269

        // Functions.
        void SetComponentToShowHide(USceneComponent* SceneComponent, bool bIncludeChildren)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherSurfaceFogSelective:SetComponentToShowHide", 9)
            UE_COPY_PROPERTY_CUSTOM(SceneComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildren, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
