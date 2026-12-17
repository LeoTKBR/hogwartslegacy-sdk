#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Weather/SceneAction_WeatherSequence.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSequenceScalarParameterCurve.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherSequenceCameraMesh : public WSDK::USceneAction_WeatherSequence
    {
    public:
        // Properties.
        FVector Offset{}; // 0x88
        FRotator Rotation{}; // 0x94
        FVector Scale{}; // 0xA0
        uint8 padding_1[0x4]{}; // 0xAC
        TArray<FWeatherSequenceScalarParameterCurve> Parameters{}; // 0xB0
        FName SetMaterialOutdoors{}; // 0xC0
        bool bHideIndoors{}; // 0xC8
        bool bSetOutdoorsValue{}; // 0xC9
        uint8 padding_2[0x6]{}; // 0xCA

        // Functions.
    };


}
