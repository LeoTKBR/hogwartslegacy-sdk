#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialSwapInfoBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapKeyBase : public WSDK::FMaterialSwapInfoBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FMaterialSwapKeyBase& operator=(const FMaterialSwapKeyBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
