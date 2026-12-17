#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/CloudDefinitionName.hpp>
#include <UE4SS_SDK/Script/Weather/FogDefinitionName.hpp>
#include <UE4SS_SDK/Script/Weather/WindDefinitionName.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FWeatherDefinition& operator=(const FWeatherDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        FCloudDefinitionName Clouds{}; // 0x8
        FFogDefinitionName Fog{}; // 0x18
        FWindDefinitionName Wind{}; // 0x28

        // Functions.
    };


}
