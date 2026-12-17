#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/VolumetricClouds/ECoverageShapeType.hpp>

namespace WSDK
{
    // Super Size: 0x480
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UVolumetricCloudsCoverageComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        ECoverageShapeType ShapeType{}; // 0x480
        uint8 padding_1[0x3]{}; // 0x481
        float InnerRadius{}; // 0x484
        float InnerRadiusCoverage{}; // 0x488
        float OuterRadius{}; // 0x48C
        float OuterRadiusCoverage{}; // 0x490
        uint8 padding_2[0x2C]{}; // 0x494

        // Functions.
    };


}
