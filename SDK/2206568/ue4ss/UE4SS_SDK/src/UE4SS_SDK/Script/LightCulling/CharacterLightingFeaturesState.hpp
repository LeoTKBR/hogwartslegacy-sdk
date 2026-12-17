#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/LightingFeaturesSkeletalMeshState.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterLightingFeaturesState
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FCharacterLightingFeaturesState& operator=(const FCharacterLightingFeaturesState& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TWeakObjectPtr<USkeletalMeshComponent>, FLightingFeaturesSkeletalMeshState> Meshes{}; // 0x0
        uint8 padding_1[0x18]{}; // 0x50

        // Functions.
    };


}
