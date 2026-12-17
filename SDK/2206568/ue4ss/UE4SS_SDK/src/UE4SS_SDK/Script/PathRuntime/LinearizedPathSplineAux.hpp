#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FLinearizedPathSplineAux
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FLinearizedPathSplineAux& operator=(const FLinearizedPathSplineAux& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 BorderIndex[2]{}; // 0x0
        float BorderExtent[2]{}; // 0x8

        // Functions.
    };


}
