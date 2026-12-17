#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersVarNameQuat.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraHelpersInitializerRotator
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FNiagaraHelpersInitializerRotator& operator=(const FNiagaraHelpersInitializerRotator& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraHelpersVarNameQuat Variable{}; // 0x0
        FRotator Value{}; // 0x8

        // Functions.
    };


}
