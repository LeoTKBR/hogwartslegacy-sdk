#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x4)
    struct RC_UE4SS_SDK_API FSplineMeshParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FSplineMeshParams& operator=(const FSplineMeshParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector StartPos{}; // 0x0
        FVector StartTangent{}; // 0xC
        FVector2D StartScale{}; // 0x18
        float StartRoll{}; // 0x20
        FVector2D StartOffset{}; // 0x24
        FVector EndPos{}; // 0x2C
        FVector2D EndScale{}; // 0x38
        FVector EndTangent{}; // 0x40
        float EndRoll{}; // 0x4C
        FVector2D EndOffset{}; // 0x50

        // Functions.
    };


}
