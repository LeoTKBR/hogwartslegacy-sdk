#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/NiagaraHelpers/NiagaraHelpersVarNameLinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FNiagaraHelpersInitializerLinearColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FNiagaraHelpersInitializerLinearColor& operator=(const FNiagaraHelpersInitializerLinearColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FNiagaraHelpersVarNameLinearColor Variable{}; // 0x0
        FLinearColor Value{}; // 0x8

        // Functions.
    };


}
