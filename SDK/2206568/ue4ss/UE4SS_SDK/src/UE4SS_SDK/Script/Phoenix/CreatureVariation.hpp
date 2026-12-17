#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/ObjectArchitectAsset.hpp>
#include <UE4SS_SDK/Script/Engine/MaterialInstance.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UMaterialInstance;
    class UObjectArchitectAsset;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreatureVariation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FCreatureVariation& operator=(const FCreatureVariation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName VariationName{}; // 0x0
        TMap<FName, TSoftObjectPtr<UMaterialInstance>> MaterialSlotsMap{}; // 0x8
        TSoftObjectPtr<UObjectArchitectAsset> AudioAsset{}; // 0x58

        // Functions.
    };


}
