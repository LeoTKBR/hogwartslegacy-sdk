#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/CharacterLightingFeaturesOptions.hpp>
#include <UE4SS_SDK/Script/LightCulling/CharacterLightingFeaturesState.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterLightingFeatures
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FCharacterLightingFeatures& operator=(const FCharacterLightingFeatures& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCharacterLightingFeaturesOptions OPTIONS{}; // 0x0
        uint8 padding_1[0x6]{}; // 0x2
        TSet<TWeakObjectPtr<AActor>> IgnoreCharacters{}; // 0x8
        TArray<TWeakObjectPtr<AActor>> PendingCharacters{}; // 0x58
        TMap<TWeakObjectPtr<AActor>, FCharacterLightingFeaturesState> Characters{}; // 0x68

        // Functions.
    };


}
