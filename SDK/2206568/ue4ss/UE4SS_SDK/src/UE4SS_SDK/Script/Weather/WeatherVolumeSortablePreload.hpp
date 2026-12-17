#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherVolumeSortable.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x288
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AWeatherVolumeSortablePreload : public WSDK::AWeatherVolumeSortable
    {
    public:
        // Properties.
        TArray<UObject*> PreloadedObjects{}; // 0x288
        uint8 padding_1[0x10]{}; // 0x298

        // Functions.
    };


}
