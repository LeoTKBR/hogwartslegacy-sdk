#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapTransformedParameter.hpp>

namespace WSDK
{
    // Super Size: 0x34
    // Size: 0x34 (unaligned: 0x34, alignment: 0x4)
    struct RC_UE4SS_SDK_API FMaterialSwapTransformedPosition : public WSDK::FMaterialSwapTransformedParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x34;
        }

        FMaterialSwapTransformedPosition& operator=(const FMaterialSwapTransformedPosition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
