#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherCloudsTime : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        float OffsetTime{}; // 0x88
        FVector2D OffsetWeather{}; // 0x8C
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
