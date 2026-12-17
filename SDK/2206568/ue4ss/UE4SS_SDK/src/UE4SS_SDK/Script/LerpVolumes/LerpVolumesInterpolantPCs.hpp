#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/LerpVolumes/LerpVolumesInterpolantBase.hpp>

namespace WSDK
{
    class UMaterialParameterCollection;
    class UNiagaraParameterCollection;

    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLerpVolumesInterpolantPCs : public WSDK::FLerpVolumesInterpolantBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FLerpVolumesInterpolantPCs& operator=(const FLerpVolumesInterpolantPCs& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMaterialParameterCollection* MaterialParameterCollection{}; // 0x10
        UNiagaraParameterCollection* NiagaraParameterCollection{}; // 0x18

        // Functions.
    };


}
