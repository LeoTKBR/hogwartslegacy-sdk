#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneCaptureComponent.hpp>

namespace WSDK
{
    class UBoxComponent;

    // Super Size: 0x2E0
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UPlanarReflectionComponent : public WSDK::USceneCaptureComponent
    {
    public:
        // Properties.
        UBoxComponent* PreviewBox{}; // 0x2D8
        float NormalDistortionStrength{}; // 0x2E0
        float PrefilterRoughness{}; // 0x2E4
        float PrefilterRoughnessDistance{}; // 0x2E8
        int32 ScreenPercentage{}; // 0x2EC
        float ExtraFOV{}; // 0x2F0
        float DistanceFromPlaneFadeStart{}; // 0x2F4
        float DistanceFromPlaneFadeEnd{}; // 0x2F8
        float DistanceFromPlaneFadeoutStart{}; // 0x2FC
        float DistanceFromPlaneFadeoutEnd{}; // 0x300
        float AngleFromPlaneFadeStart{}; // 0x304
        float AngleFromPlaneFadeEnd{}; // 0x308
        bool bShowPreviewPlane{}; // 0x30C
        bool bRenderSceneTwoSided{}; // 0x30D
        uint8 padding_1[0xB2]{}; // 0x30E

        // Functions.
    };


}
