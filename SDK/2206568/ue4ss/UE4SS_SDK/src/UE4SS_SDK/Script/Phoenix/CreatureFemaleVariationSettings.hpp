#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ObjectArchitectAsset.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureVariation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObjectArchitectAsset;
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureFemaleVariationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE8;
        }

        FCreatureFemaleVariationSettings& operator=(const FCreatureFemaleVariationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bSwapMeshForFemale{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TSoftObjectPtr<USkeletalMesh> FemaleSkeletalMesh{}; // 0x8
        TSoftObjectPtr<UObjectArchitectAsset> AudioAsset{}; // 0x30
        FCreatureVariation MaterialSwap{}; // 0x58
        TArray<FCreatureVariation> ColorVariations{}; // 0xD8

        // Functions.
    };


}
