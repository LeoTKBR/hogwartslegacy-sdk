#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionState.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneActionState_WeatherGeneric : public WSDK::USceneRigActionState
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x50
        float CachedTime{}; // 0x58
        float CachedDuration{}; // 0x5C
        bool bCachedEnabled{}; // 0x60
        bool bCachedInsideInterval{}; // 0x61
        uint8 padding_2[0x6]{}; // 0x62

        // Functions.
    };


}
