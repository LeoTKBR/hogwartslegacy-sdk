#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapActorRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapDependentRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshRules.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FMaterialSwapRules& operator=(const FMaterialSwapRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialSwapMeshRules MeshRules{}; // 0x0
        FMaterialSwapActorRules ActorRules{}; // 0x48
        FMaterialSwapDependentRules DependentRules{}; // 0x88
        bool bFailOnNoMatches{}; // 0xD8
        uint8 padding_1[0x7]{}; // 0xD9

        // Functions.
    };


}
