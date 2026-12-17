#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Landscape/ELandscapeBlendMode.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeLayerBrush.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ULandscapeLayerInfoObject;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLandscapeLayer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FLandscapeLayer& operator=(const FLandscapeLayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid Guid{}; // 0x0
        FName Name{}; // 0x10
        bool bVisible{}; // 0x18
        bool bLocked{}; // 0x19
        uint8 padding_1[0x2]{}; // 0x1A
        float HeightmapAlpha{}; // 0x1C
        float WeightmapAlpha{}; // 0x20
        TEnumAsByte<ELandscapeBlendMode> BlendMode{}; // 0x24
        uint8 padding_2[0x3]{}; // 0x25
        TArray<FLandscapeLayerBrush> Brushes{}; // 0x28
        TMap<ULandscapeLayerInfoObject*, bool> WeightmapLayerAllocationBlend{}; // 0x38

        // Functions.
    };


}
