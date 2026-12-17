#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x10)
    struct RC_UE4SS_SDK_API FNiagaraMatrix
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FNiagaraMatrix& operator=(const FNiagaraMatrix& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector4 Row0{}; // 0x0
        FVector4 Row1{}; // 0x10
        FVector4 Row2{}; // 0x20
        FVector4 Row3{}; // 0x30

        // Functions.
    };


}
