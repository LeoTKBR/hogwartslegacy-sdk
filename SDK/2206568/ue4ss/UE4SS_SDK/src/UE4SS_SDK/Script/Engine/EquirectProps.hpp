#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEquirectProps
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FEquirectProps& operator=(const FEquirectProps& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FBox2D LeftUVRect{}; // 0x0
        FBox2D RightUVRect{}; // 0x14
        FVector2D LeftScale{}; // 0x28
        FVector2D RightScale{}; // 0x30
        FVector2D LeftBias{}; // 0x38
        FVector2D RightBias{}; // 0x40

        // Functions.
    };


}
