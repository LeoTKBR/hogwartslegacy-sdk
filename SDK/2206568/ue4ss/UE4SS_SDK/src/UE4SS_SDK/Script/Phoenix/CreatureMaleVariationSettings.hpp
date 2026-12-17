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
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureMaleVariationSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FCreatureMaleVariationSettings& operator=(const FCreatureMaleVariationSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<USkeletalMesh> MaleSkeletalMesh{}; // 0x0
        TSoftObjectPtr<UObjectArchitectAsset> AudioAsset{}; // 0x28
        TArray<FCreatureVariation> ColorVariations{}; // 0x50

        // Functions.
    };


}
