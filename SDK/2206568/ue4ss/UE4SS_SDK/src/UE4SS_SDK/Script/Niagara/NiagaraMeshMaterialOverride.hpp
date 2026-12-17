#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraMeshMaterialOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FNiagaraMeshMaterialOverride& operator=(const FNiagaraMeshMaterialOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialInterface* ExplicitMat{}; // 0x0
        FNiagaraUserParameterBinding UserParamBinding{}; // 0x8

        // Functions.
    };


}
