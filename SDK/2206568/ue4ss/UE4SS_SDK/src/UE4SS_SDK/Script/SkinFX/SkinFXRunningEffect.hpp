#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SkinFX/SkinFXEffectDefinition.hpp>

namespace WSDK
{
    class ASkinFXDefinitionGraph;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSkinFXRunningEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSkinFXRunningEffect& operator=(const FSkinFXRunningEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSkinFXEffectDefinition EffectDefinition{}; // 0x0
        ASkinFXDefinitionGraph* BlueprintGraph{}; // 0x18

        // Functions.
    };


}
