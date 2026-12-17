#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraSystemCompileRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FNiagaraSystemCompileRequest& operator=(const FNiagaraSystemCompileRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TArray<UObject*> RootObjects{}; // 0x8
        uint8 padding_2[0x68]{}; // 0x18

        // Functions.
    };


}
