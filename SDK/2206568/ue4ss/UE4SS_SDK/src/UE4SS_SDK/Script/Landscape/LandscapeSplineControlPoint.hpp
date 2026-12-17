#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeSplineConnection.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeSplineInterpPoint.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UControlPointMeshComponent;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeSplineControlPoint : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FVector Location{}; // 0x28
        FRotator Rotation{}; // 0x34
        float Width{}; // 0x40
        float LayerWidthRatio{}; // 0x44
        float SideFalloff{}; // 0x48
        float LeftSideFalloffFactor{}; // 0x4C
        float RightSideFalloffFactor{}; // 0x50
        float LeftSideLayerFalloffFactor{}; // 0x54
        float RightSideLayerFalloffFactor{}; // 0x58
        float EndFalloff{}; // 0x5C
        TArray<FLandscapeSplineConnection> ConnectedSegments{}; // 0x60
        TArray<FLandscapeSplineInterpPoint> Points{}; // 0x70
        FBox Bounds{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x9C
        UControlPointMeshComponent* LocalMeshComponent{}; // 0xA0

        // Functions.
    };


}
