#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FUI_BP_ColorEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FUI_BP_ColorEntry& operator=(const FUI_BP_ColorEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor SwatchColor_2_A1DE329A4FD3E9AD56A9CCA004AB0009{}; // 0x0

        // Functions.
    };


}
