#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum EViewModeIndex
    {
        VMI_BrushWireframe,
        VMI_Wireframe,
        VMI_Unlit,
        VMI_Lit,
        VMI_Lit_DetailLighting,
        VMI_LightingOnly,
        VMI_LightComplexity,
        VMI_ShaderComplexity = 0x8,
        VMI_LightmapDensity,
        VMI_LitLightmapDensity,
        VMI_ReflectionOverride,
        VMI_VisualizeBuffer,
        VMI_StationaryLightOverlap = 0xE,
        VMI_CollisionPawn,
        VMI_CollisionVisibility,
        VMI_LODColoration = 0x12,
        VMI_QuadOverdraw,
        VMI_PrimitiveDistanceAccuracy,
        VMI_MeshUVDensityAccuracy,
        VMI_ShaderComplexityWithQuadOverdraw,
        VMI_HLODColoration,
        VMI_GroupLODColoration,
        VMI_MaterialTextureScaleAccuracy,
        VMI_RequiredTextureResolution,
        VMI_PathTracing,
        VMI_RayTracingDebug,
        VMI_QuadOverdrawNoDepthPrepass,
        VMI_ProbeCapture = 0x61,
        VMI_ProbeCaptureMovable,
        VMI_ProbeCaptureSecondBounce,
        VMI_ValidatePBRMaterials = 0x65,
        VMI_VisualizeBaseColorLuminance,
        VMI_AVA_CollisionSlope,
        VMI_WBGM_ShadowCasters,
        VMI_WBGM_OpacityMask = 0x6C,
        VMI_WBGM_TileCountRayTracing,
        VMI_Max,
        VMI_Unknown = 0xFF,
    };
}
