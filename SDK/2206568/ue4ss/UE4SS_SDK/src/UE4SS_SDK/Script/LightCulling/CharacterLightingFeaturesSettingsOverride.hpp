#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LightCulling/CharacterLightingFeaturesSettings.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x4C (unaligned: 0x4C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharacterLightingFeaturesSettingsOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4C;
        }

        FCharacterLightingFeaturesSettingsOverride& operator=(const FCharacterLightingFeaturesSettingsOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UObject> Owner{}; // 0x0
        FCharacterLightingFeaturesSettings Settings{}; // 0x8
        float Lerp{}; // 0x48

        // Functions.
    };


}
