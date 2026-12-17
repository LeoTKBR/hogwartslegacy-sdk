#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/SkyAtmosphereSkyOnlyParameters.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USkyAtmosphereComponent;
    class USkyOnlyComponent;

    // Super Size: 0x248
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASkyOnly : public WSDK::AInfo
    {
    public:
        // Properties.
        USkyOnlyComponent* SkyOnlyComponent{}; // 0x248
        FSkyAtmosphereSkyOnlyParameters Parameters{}; // 0x250
        bool bDualDirectionalLights{}; // 0x2A0
        bool bEnabled{}; // 0x2A1
        uint8 padding_1[0x2]{}; // 0x2A2
        TWeakObjectPtr<USkyAtmosphereComponent> CachedVisibleSkyAtmosphere{}; // 0x2A4
        uint8 padding_2[0x4]{}; // 0x2AC

        // Functions.
    };


}
