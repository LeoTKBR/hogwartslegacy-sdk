#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FInputCheckpoint
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FInputCheckpoint& operator=(const FInputCheckpoint& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EUMGInputAction InputAction{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FVector2D InputWindow{}; // 0x4
        int32 PathSplineIndex{}; // 0xC
        FVector2D Location{}; // 0x10

        // Functions.
    };


}
