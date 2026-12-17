#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GlobalLightRig/GlobalLightingMaster.hpp>

namespace WSDK
{
    class URenderSettingsBlendDomainAsset;
    class UVolumetricCloudsComponent;

    // Super Size: 0x1410
    // Size: 0x1430 (unaligned: 0x1430, alignment: 0x10)
    class RC_UE4SS_SDK_API AGlobalLightingMasterWithClouds : public WSDK::AGlobalLightingMaster
    {
    public:
        // Properties.
        float RelativeHeightMeters{}; // 0x1408
        uint8 padding_1[0x4]{}; // 0x140C
        URenderSettingsBlendDomainAsset* VisibilityBlendDomain{}; // 0x1410
        float VisibilityBlendDomainThreshold{}; // 0x1418
        uint8 padding_2[0x4]{}; // 0x141C
        UVolumetricCloudsComponent* VolumetricCloudsComponent{}; // 0x1420
        uint8 padding_3[0x8]{}; // 0x1428

        // Functions.
    };


}
