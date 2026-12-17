#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNiagaraTypeDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FNiagaraTypeDefinition& operator=(const FNiagaraTypeDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* ClassStructOrEnum{}; // 0x0
        uint16 UnderlyingType{}; // 0x8
        uint8 padding_1[0x6]{}; // 0xA

        // Functions.
    };


}
