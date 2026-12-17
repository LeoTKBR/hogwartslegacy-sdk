#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionComponentBiped.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomain;
    class UVegetationInteractionCameraFadeSetup;

    // Super Size: 0x148
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API UVegetationInteractionComponentPlayer : public WSDK::UVegetationInteractionComponentBiped
    {
    public:
        // Properties.
        UVegetationInteractionCameraFadeSetup* CameraFadeSetup{}; // 0x148
        URenderSettingsCustomBlendDomain* CameraFadeStrengthBlendDomain{}; // 0x150

        // Functions.
    };


}
