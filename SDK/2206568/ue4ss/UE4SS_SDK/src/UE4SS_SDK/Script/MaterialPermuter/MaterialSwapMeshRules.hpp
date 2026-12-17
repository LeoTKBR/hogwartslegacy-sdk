#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshTagRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapMeshTypeRules.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapObjectRules.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapMeshRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FMaterialSwapMeshRules& operator=(const FMaterialSwapMeshRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FMaterialSwapObjectRules ObjectFilter{}; // 0x0
        FMaterialSwapMeshTypeRules TypeFilter{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x29
        FMaterialSwapMeshTagRules TagFilter{}; // 0x30

        // Functions.
    };


}
