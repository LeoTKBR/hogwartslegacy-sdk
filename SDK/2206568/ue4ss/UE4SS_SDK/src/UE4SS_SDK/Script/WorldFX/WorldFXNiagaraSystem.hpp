#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraSystem.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXCullDistance.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXMaterialOverrideList.hpp>
#include <UE4SS_SDK/Script/WorldFX/WorldFXNiagaraSystemAdvancedOptions.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UNiagaraSystem;
    class UWorldFXNiagaraSystemInitializer;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldFXNiagaraSystem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FWorldFXNiagaraSystem& operator=(const FWorldFXNiagaraSystem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UNiagaraSystem> NiagaraSystem{}; // 0x0
        UWorldFXNiagaraSystemInitializer* Initializer{}; // 0x28
        FWorldFXMaterialOverrideList Materials{}; // 0x30
        FWorldFXCullDistance CullDistance{}; // 0x40
        FWorldFXNiagaraSystemAdvancedOptions AdvancedOptions{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x54

        // Functions.
    };


}
