#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTouchInputControl
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FTouchInputControl& operator=(const FTouchInputControl& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTexture2D* Image1{}; // 0x0
        UTexture2D* Image2{}; // 0x8
        FVector2D Center{}; // 0x10
        FVector2D VisualSize{}; // 0x18
        FVector2D ThumbSize{}; // 0x20
        FVector2D InteractionSize{}; // 0x28
        FVector2D InputScale{}; // 0x30
        FKey MainInputKey{}; // 0x38
        FKey AltInputKey{}; // 0x50

        // Functions.
    };


}
