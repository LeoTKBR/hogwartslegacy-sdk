#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRevealData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FRevealData& operator=(const FRevealData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UMultiFX2_Base*> FX2{}; // 0x0
        TArray<UMultiFX2_Base*> GlobalFX2{}; // 0x10
        uint8 padding_1[0x8]{}; // 0x20

        // Functions.
    };


}
