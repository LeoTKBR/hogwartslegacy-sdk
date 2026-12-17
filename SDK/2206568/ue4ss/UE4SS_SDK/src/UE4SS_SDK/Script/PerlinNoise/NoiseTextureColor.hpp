#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNoiseTextureColor
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FNoiseTextureColor& operator=(const FNoiseTextureColor& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FColor> ColorData{}; // 0x0
        int32 Width{}; // 0x10
        int32 Height{}; // 0x14
        bool bLinearColor{}; // 0x18
        bool bWantMask{}; // 0x19
        uint8 padding_1[0x6]{}; // 0x1A

        // Functions.
    };


}
