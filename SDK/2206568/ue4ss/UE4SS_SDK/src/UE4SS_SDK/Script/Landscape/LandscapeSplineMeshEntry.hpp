#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/ESplineMeshAxis.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeSplineMeshOrientation.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapeSplineMeshEntry
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLandscapeSplineMeshEntry& operator=(const FLandscapeSplineMeshEntry& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UStaticMesh* Mesh{}; // 0x0
        TArray<UMaterialInterface*> MaterialOverrides{}; // 0x8
        uint8 bCenterH : 1{}; // 0x18 (0x1)
        uint8 padding_1 : 1{}; // 0x18 (0x2)
        uint8 padding_2 : 1{}; // 0x18 (0x4)
        uint8 padding_3 : 1{}; // 0x18 (0x8)
        uint8 padding_4 : 1{}; // 0x18 (0x10)
        uint8 padding_5 : 1{}; // 0x18 (0x20)
        uint8 padding_6 : 1{}; // 0x18 (0x40)
        uint8 padding_7 : 1{}; // 0x18 (0x80)
        uint8 padding_8[0x3]{}; // 0x19
        FVector2D CenterAdjust{}; // 0x1C
        uint8 bScaleToWidth : 1{}; // 0x24 (0x1)
        uint8 padding_9 : 1{}; // 0x24 (0x2)
        uint8 padding_10 : 1{}; // 0x24 (0x4)
        uint8 padding_11 : 1{}; // 0x24 (0x8)
        uint8 padding_12 : 1{}; // 0x24 (0x10)
        uint8 padding_13 : 1{}; // 0x24 (0x20)
        uint8 padding_14 : 1{}; // 0x24 (0x40)
        uint8 padding_15 : 1{}; // 0x24 (0x80)
        uint8 padding_16[0x3]{}; // 0x25
        FVector Scale{}; // 0x28
        TEnumAsByte<LandscapeSplineMeshOrientation> Orientation{}; // 0x34
        TEnumAsByte<ESplineMeshAxis::Type> ForwardAxis{}; // 0x35
        TEnumAsByte<ESplineMeshAxis::Type> UpAxis{}; // 0x36
        uint8 padding_17[0x1]{}; // 0x37

        // Functions.
    };


}
