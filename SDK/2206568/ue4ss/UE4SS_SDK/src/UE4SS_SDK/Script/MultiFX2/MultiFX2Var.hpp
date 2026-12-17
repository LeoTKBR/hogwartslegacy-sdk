#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMultiFX2Var
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMultiFX2Var& operator=(const FMultiFX2Var& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UMultiFX2_Base* FX{}; // 0x0

        // Functions.
    };


}
