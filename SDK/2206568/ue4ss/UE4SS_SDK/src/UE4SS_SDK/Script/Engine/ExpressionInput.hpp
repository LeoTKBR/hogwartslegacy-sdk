#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FExpressionInput
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FExpressionInput& operator=(const FExpressionInput& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 OutputIndex{}; // 0x0
        FName InputName{}; // 0x4
        FName ExpressionName{}; // 0xC

        // Functions.
    };


}
