#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformBool.hpp>
#include <UE4SS_SDK/Script/Engine/PerPlatformInt.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EGroomInterpolationType.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/EHairLODSelectionType.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupInfoWithVisibility.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsCardsSourceDescription.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsInterpolation.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsLOD.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsMaterial.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsMeshesSourceDescription.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsPhysics.hpp>
#include <UE4SS_SDK/Script/HairStrandsCore/HairGroupsRendering.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAssetUserData;

    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGroomAsset : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TArray<FHairGroupInfoWithVisibility> HairGroupsInfo{}; // 0x30
        TArray<FHairGroupsRendering> HairGroupsRendering{}; // 0x40
        TArray<FHairGroupsPhysics> HairGroupsPhysics{}; // 0x50
        TArray<FHairGroupsInterpolation> HairGroupsInterpolation{}; // 0x60
        TArray<FHairGroupsLOD> HairGroupsLOD{}; // 0x70
        TArray<FHairGroupsCardsSourceDescription> HairGroupsCards{}; // 0x80
        TArray<FHairGroupsMeshesSourceDescription> HairGroupsMeshes{}; // 0x90
        TArray<FHairGroupsMaterial> HairGroupsMaterials{}; // 0xA0
        uint8 padding_2[0x10]{}; // 0xB0
        bool EnableGlobalInterpolation{}; // 0xC0
        EGroomInterpolationType HairInterpolationType{}; // 0xC1
        EHairLODSelectionType LODSelectionType{}; // 0xC2
        uint8 padding_3[0x1]{}; // 0xC3
        FPerPlatformInt MinLOD{}; // 0xC4
        FPerPlatformBool DisableBelowMinLodStripping{}; // 0xC8
        uint8 padding_4[0x7]{}; // 0xC9
        TArray<float> EffectiveLODBias{}; // 0xD0
        TArray<UAssetUserData*> AssetUserData{}; // 0xE0
        uint8 padding_5[0x8]{}; // 0xF0

        // Functions.
    };


}
