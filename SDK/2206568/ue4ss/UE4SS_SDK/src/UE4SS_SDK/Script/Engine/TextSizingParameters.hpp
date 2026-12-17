#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    class Ufont;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTextSizingParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FTextSizingParameters& operator=(const FTextSizingParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float DrawX{}; // 0x0
        float DrawY{}; // 0x4
        float DrawXL{}; // 0x8
        float DrawYL{}; // 0xC
        FVector2D Scaling{}; // 0x10
        Ufont* DrawFont{}; // 0x18
        FVector2D SpacingAdjust{}; // 0x20

        // Functions.
    };


}
