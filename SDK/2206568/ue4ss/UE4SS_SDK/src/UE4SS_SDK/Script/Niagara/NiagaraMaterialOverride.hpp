#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UNiagaraRendererProperties;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraMaterialOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNiagaraMaterialOverride& operator=(const FNiagaraMaterialOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* Material{}; // 0x0
        uint32 MaterialSubIndex{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        UNiagaraRendererProperties* EmitterRendererProperty{}; // 0x10

        // Functions.
    };


}
