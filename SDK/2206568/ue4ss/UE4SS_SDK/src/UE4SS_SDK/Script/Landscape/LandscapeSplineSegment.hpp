#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/InterpCurveVector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeSplineInterpPoint.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeSplineSegmentConnection.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class USplineMeshComponent;

    // Super Size: 0x28
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API ULandscapeSplineSegment : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FLandscapeSplineSegmentConnection Connections[2]{}; // 0x28
        FInterpCurveVector SplineInfo{}; // 0x58
        TArray<FLandscapeSplineInterpPoint> Points{}; // 0x70
        FBox Bounds{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x9C
        TArray<USplineMeshComponent*> LocalMeshComponents{}; // 0xA0

        // Functions.
    };


}
