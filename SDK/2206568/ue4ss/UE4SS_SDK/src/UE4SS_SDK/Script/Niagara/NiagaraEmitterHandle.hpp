#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UNiagaraEmitter;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraEmitterHandle
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNiagaraEmitterHandle& operator=(const FNiagaraEmitterHandle& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid ID{}; // 0x0
        FName IdName{}; // 0x10
        bool bIsEnabled{}; // 0x18
        uint8 padding_1[0x3]{}; // 0x19
        FName Name{}; // 0x1C
        uint8 padding_2[0x4]{}; // 0x24
        UNiagaraEmitter* Instance{}; // 0x28

        // Functions.
    };


}
