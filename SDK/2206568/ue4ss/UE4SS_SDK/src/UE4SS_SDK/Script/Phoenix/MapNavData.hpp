#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapBoundingBox.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapTriangle.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapNavData : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString LevelName{}; // 0x28
        TArray<FString> SubLevelNames{}; // 0x38
        int32 NumNavmeshes{}; // 0x48
        uint8 padding_1[0x4]{}; // 0x4C
        TArray<int32> Offsets{}; // 0x50
        TArray<FVector> Vertexes{}; // 0x60
        TArray<int32> TriangleIndexes{}; // 0x70
        TArray<FIntPoint> NavLayers{}; // 0x80
        TArray<FMapTriangle> Triangles{}; // 0x90
        TArray<FIntPoint> TriangleCentroid{}; // 0xA0
        FMapBoundingBox Bounds{}; // 0xB0

        // Functions.
    };


}
