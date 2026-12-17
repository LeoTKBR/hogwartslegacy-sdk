#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWeatherDecalParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FWeatherDecalParameters& operator=(const FWeatherDecalParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<FName, float> Scalars{}; // 0x0
        TMap<FName, FLinearColor> Colors{}; // 0x50
        TMap<FName, FVector> Vectors{}; // 0xA0

        // Functions.
    };


}
