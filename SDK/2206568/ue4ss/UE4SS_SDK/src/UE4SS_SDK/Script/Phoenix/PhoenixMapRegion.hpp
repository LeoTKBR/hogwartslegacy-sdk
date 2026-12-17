#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ESplineMeshAxis.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERegionType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;

    // Super Size: 0x248
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API APhoenixMapRegion : public WSDK::AActor
    {
    public:
        // Properties.
        UMaterialInstanceDynamic* RegionMaterialDynamic{}; // 0x248
        ERegionType Region{}; // 0x250
        ERegionType SubRegion{}; // 0x251
        uint8 padding_1[0x2]{}; // 0x252
        int32 SubRegionIndex{}; // 0x254
        bool IsSubRegion{}; // 0x258
        bool IsLevelBounds{}; // 0x259
        bool IsInnerLevelBounds{}; // 0x25A
        bool IsSpecialCase{}; // 0x25B
        TEnumAsByte<ESplineMeshAxis::Type> RegionFowardAxis{}; // 0x25C
        uint8 padding_2[0x3]{}; // 0x25D
        FString RegionName{}; // 0x260
        FLinearColor HighlightColor{}; // 0x270
        FVector RegionCenterPoint{}; // 0x280
        uint8 padding_3[0x4]{}; // 0x28C

        // Functions.
    };


}
