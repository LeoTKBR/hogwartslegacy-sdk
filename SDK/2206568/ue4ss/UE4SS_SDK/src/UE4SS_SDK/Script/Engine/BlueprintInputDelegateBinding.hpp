#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x4 (unaligned: 0x4, alignment: 0x4)
    struct RC_UE4SS_SDK_API alignas(0x4) FBlueprintInputDelegateBinding
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x4;
        }

        FBlueprintInputDelegateBinding& operator=(const FBlueprintInputDelegateBinding& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 bConsumeInput : 1{}; // 0x0 (0x1)
        uint8 bExecuteWhenPaused : 1{}; // 0x0 (0x2)
        uint8 bOverrideParentBinding : 1{}; // 0x0 (0x4)
        uint8 padding_1[0x3]{}; // 0x1

        // Functions.
    };


}
