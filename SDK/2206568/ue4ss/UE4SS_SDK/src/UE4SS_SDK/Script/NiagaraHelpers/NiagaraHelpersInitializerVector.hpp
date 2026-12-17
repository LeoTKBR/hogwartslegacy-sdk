#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersVarNameVector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraHelpersInitializerVector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FNiagaraHelpersInitializerVector& operator=(const FNiagaraHelpersInitializerVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraHelpersVarNameVector Variable{}; // 0x0
        FVector Value{}; // 0x8

        // Functions.
    };


}
