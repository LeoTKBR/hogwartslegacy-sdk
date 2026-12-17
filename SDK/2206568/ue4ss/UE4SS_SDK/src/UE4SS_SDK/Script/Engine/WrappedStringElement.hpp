#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWrappedStringElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FWrappedStringElement& operator=(const FWrappedStringElement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Value{}; // 0x0
        FVector2D LineExtent{}; // 0x10

        // Functions.
    };


}
