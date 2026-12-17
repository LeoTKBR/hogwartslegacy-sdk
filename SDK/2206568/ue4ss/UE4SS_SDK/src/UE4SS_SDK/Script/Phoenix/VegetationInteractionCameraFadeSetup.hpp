#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/VegetationInteractionCameraFade.hpp>

namespace WSDK
{
    class URenderSettingsCustomBlendDomain;

    // Super Size: 0x30
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UVegetationInteractionCameraFadeSetup : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FVegetationInteractionCameraFade normal{}; // 0x30
        FVegetationInteractionCameraFade Aiming{}; // 0x68
        URenderSettingsCustomBlendDomain* StrengthBlendDomain{}; // 0xA0
        bool bAimBlend{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
