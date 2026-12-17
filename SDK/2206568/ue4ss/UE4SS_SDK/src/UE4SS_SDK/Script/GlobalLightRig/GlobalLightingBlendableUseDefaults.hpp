#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/EGlobalLightingBlendableInputType.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingBlendable.hpp>

namespace WSDK
{
    class UGlobalLightingDefaults;

    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UGlobalLightingBlendableUseDefaults : public WSDK::UGlobalLightingBlendable
    {
    public:
        // Properties.
        UGlobalLightingDefaults* Defaults{}; // 0x28
        bool bDirectionalLightDirection{}; // 0x30
        bool bDirectionalLightParameters{}; // 0x31
        bool bSecondaryDirectionalLightDirection{}; // 0x32
        bool bSecondaryDirectionalLightParameters{}; // 0x33
        bool bSkyLightParameters{}; // 0x34
        bool bSkyAtmosphereParameters{}; // 0x35
        bool bExpHeightFogParameters{}; // 0x36
        bool bVolumetricCloudsParameters{}; // 0x37
        bool bCloudsPresetParameters{}; // 0x38
        bool bCloudsWindParameters{}; // 0x39
        bool bProbeLightingParameters{}; // 0x3A
        bool bCustomBlendables{}; // 0x3B
        EGlobalLightingBlendableInputType OverrideSource{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
    };


}
