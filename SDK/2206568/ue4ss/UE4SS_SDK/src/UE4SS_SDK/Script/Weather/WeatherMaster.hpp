#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class URenderSettingsComponent;
    class UWeatherMasterComponent;
    class UWindDirectionalSourceComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherMaster : public WSDK::AActor
    {
    public:
        // Properties.
        UWeatherMasterComponent* Component{}; // 0x248
        UWindDirectionalSourceComponent* DebugWindComponent{}; // 0x250
        URenderSettingsComponent* OvercastVolume{}; // 0x258

        // Functions.
        void NextSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Weather.WeatherMaster:NextSequence", 0)
            UE_CALL_FUNCTION()
        }
    };


}
