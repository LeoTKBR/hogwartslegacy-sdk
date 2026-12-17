#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureFemaleVariationSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureMaleVariationSettings.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureMeshVariation.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UCreatureVariationDataAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        bool bUseMeshVariations{}; // 0x30
        uint8 padding_1[0x7]{}; // 0x31
        TArray<FCreatureMeshVariation> MeshVariationSettings{}; // 0x38
        bool bSwapMaterialsForFemale{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49
        FCreatureMaleVariationSettings MaleVariationSettings{}; // 0x50
        FCreatureFemaleVariationSettings FemaleVariationSettings{}; // 0xB0

        // Functions.
    };


}
