#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UMaterial;
    class UVolumeTexture;

    // Super Size: 0x248
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x10)
    class RC_UE4SS_SDK_API alignas(0x10) AGeometryCollectionRenderLevelSetActor : public WSDK::AActor
    {
    public:
        // Properties.
        UVolumeTexture* TargetVolumeTexture{}; // 0x248
        UMaterial* RayMarchMaterial{}; // 0x250
        float SurfaceTolerance{}; // 0x258
        float Isovalue{}; // 0x25C
        bool Enabled{}; // 0x260
        bool RenderVolumeBoundingBox{}; // 0x261
        uint8 padding_1[0x7E]{}; // 0x262

        // Functions.
    };


}
