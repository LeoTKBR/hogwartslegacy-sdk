#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_WeatherLocalWind : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        float BlendInTime{}; // 0x88
        float BlendOutTime{}; // 0x8C
        FBlendDomain BlendDomain{}; // 0x90
        float Priority{}; // 0xC8
        uint8 padding_1[0x4]{}; // 0xCC

        // Functions.
    };


}
