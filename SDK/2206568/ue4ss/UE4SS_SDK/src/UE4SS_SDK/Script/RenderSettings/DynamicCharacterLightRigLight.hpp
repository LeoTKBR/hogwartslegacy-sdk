#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicCharacterLightRigAltitudeFollowLight.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicCharacterLightRigAzimuthFollowLight.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicCharacterLightRigFillLight.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ULightComponent;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicCharacterLightRigLight
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FDynamicCharacterLightRigLight& operator=(const FDynamicCharacterLightRigLight& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ULightComponent* light{}; // 0x0
        FName ComponentName{}; // 0x8
        float DayIntensity{}; // 0x10
        float NightIntensity{}; // 0x14
        FDynamicCharacterLightRigFillLight FillLight{}; // 0x18
        FDynamicCharacterLightRigAzimuthFollowLight AzimuthFollow{}; // 0x20
        FDynamicCharacterLightRigAltitudeFollowLight AltitudeFollow{}; // 0x24
        bool bOffAtNight{}; // 0x30
        bool bFillLight{}; // 0x31
        bool bAzimuthFollow{}; // 0x32
        bool bAltitudeFollow{}; // 0x33
        bool bModulateWithTemperature{}; // 0x34
        bool bDisableDirectionalLightBelowHorizon{}; // 0x35
        bool bAllowAdaptation{}; // 0x36
        bool bEnable{}; // 0x37
        FColor DebugColor{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
