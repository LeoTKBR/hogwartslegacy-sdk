#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCanvasUVTri
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FCanvasUVTri& operator=(const FCanvasUVTri& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector2D V0_Pos{}; // 0x0
        FVector2D V0_UV{}; // 0x8
        FLinearColor V0_Color{}; // 0x10
        FVector2D V1_Pos{}; // 0x20
        FVector2D V1_UV{}; // 0x28
        FLinearColor V1_Color{}; // 0x30
        FVector2D V2_Pos{}; // 0x40
        FVector2D V2_UV{}; // 0x48
        FLinearColor V2_Color{}; // 0x50

        // Functions.
    };


}
