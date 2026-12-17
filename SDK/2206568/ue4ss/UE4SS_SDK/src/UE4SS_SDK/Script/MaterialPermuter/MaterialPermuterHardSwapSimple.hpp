#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/MaterialPermuterHardSwapBase.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterHardSwapSimple : public WSDK::FMaterialPermuterHardSwapBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FMaterialPermuterHardSwapSimple& operator=(const FMaterialPermuterHardSwapSimple& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIncludeChildren{}; // 0x58
        uint8 padding_1[0x7]{}; // 0x59

        // Functions.
    };


}
