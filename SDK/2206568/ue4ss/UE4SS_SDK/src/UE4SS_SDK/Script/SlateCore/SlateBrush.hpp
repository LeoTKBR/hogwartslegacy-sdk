#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box2D.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/SlateCore/ESlateBrushDrawType.hpp>
#include <UE4SS_SDK/Script/SlateCore/ESlateBrushImageType.hpp>
#include <UE4SS_SDK/Script/SlateCore/ESlateBrushMirrorType.hpp>
#include <UE4SS_SDK/Script/SlateCore/ESlateBrushTileType.hpp>
#include <UE4SS_SDK/Script/SlateCore/Margin.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSlateBrush
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FSlateBrush& operator=(const FSlateBrush& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        FVector2D ImageSize{}; // 0x8
        FMargin Margin{}; // 0x10
        FSlateColor TintColor{}; // 0x20
        UObject* ResourceObject{}; // 0x48
        FName ResourceName{}; // 0x50
        FBox2D UVRegion{}; // 0x58
        TEnumAsByte<ESlateBrushDrawType::Type> DrawAs{}; // 0x6C
        TEnumAsByte<ESlateBrushTileType::Type> Tiling{}; // 0x6D
        TEnumAsByte<ESlateBrushMirrorType::Type> Mirroring{}; // 0x6E
        TEnumAsByte<ESlateBrushImageType::Type> ImageType{}; // 0x6F
        uint8 padding_2[0x10]{}; // 0x70
        uint8 bIsDynamicallyLoaded : 1{}; // 0x80 (0x1)
        uint8 bHasUObject : 1{}; // 0x80 (0x2)
        uint8 padding_3[0x7]{}; // 0x81

        // Functions.
    };


}
