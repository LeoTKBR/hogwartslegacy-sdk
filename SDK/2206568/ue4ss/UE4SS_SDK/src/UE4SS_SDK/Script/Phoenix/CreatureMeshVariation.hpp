#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ObjectArchitectAsset.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UObjectArchitectAsset;
    class USkeletalMesh;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureMeshVariation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FCreatureMeshVariation& operator=(const FCreatureMeshVariation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName VariationName{}; // 0x0
        TSoftObjectPtr<USkeletalMesh> SkeletalMesh{}; // 0x8
        TSoftObjectPtr<UObjectArchitectAsset> AudioAsset{}; // 0x30

        // Functions.
    };


}
