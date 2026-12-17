#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGeocentricOrbitCreateBaseParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FGeocentricOrbitCreateBaseParams& operator=(const FGeocentricOrbitCreateBaseParams& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName Name{}; // 0x0
        float RadiusMeters{}; // 0x8
        FColor TagColor{}; // 0xC
        FVector2D TagScale{}; // 0x10
        uint8 bLinear : 1{}; // 0x18 (0x1)
        uint8 bShowTags : 1{}; // 0x18 (0x2)
        uint8 bShowBasis : 1{}; // 0x18 (0x4)
        uint8 bDebugDraw : 1{}; // 0x18 (0x8)
        uint8 bHiddenInGame : 1{}; // 0x18 (0x10)
        uint8 padding_1[0x3]{}; // 0x19

        // Functions.
    };


}
