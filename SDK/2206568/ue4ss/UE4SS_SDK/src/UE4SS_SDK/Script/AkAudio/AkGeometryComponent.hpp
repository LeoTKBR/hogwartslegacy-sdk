#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAcousticTextureSetComponent.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkGeometryData.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkGeometrySurfaceOverride.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMeshType.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInterface;

    // Super Size: 0x230
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAkGeometryComponent : public WSDK::UAkAcousticTextureSetComponent
    {
    public:
        // Properties.
        AkMeshType MeshType{}; // 0x230
        uint8 padding_1[0x3]{}; // 0x231
        int32 LOD{}; // 0x234
        float WeldingThreshold{}; // 0x238
        uint8 padding_2[0x4]{}; // 0x23C
        TMap<UMaterialInterface*, FAkGeometrySurfaceOverride> StaticMeshSurfaceOverride{}; // 0x240
        FAkGeometrySurfaceOverride CollisionMeshSurfaceOverride{}; // 0x290
        bool bEnableDiffraction{}; // 0x2A8
        bool bEnableDiffractionOnBoundaryEdges{}; // 0x2A9
        uint8 padding_3[0x6]{}; // 0x2AA
        AActor* AssociatedRoom{}; // 0x2B0
        uint8 padding_4[0x10]{}; // 0x2B8
        FAkGeometryData GeometryData{}; // 0x2C8
        TMap<int32, double> SurfaceAreas{}; // 0x318
        uint8 padding_5[0x58]{}; // 0x368

        // Functions.
        void UpdateGeometry()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGeometryComponent:UpdateGeometry", 0)
            UE_CALL_FUNCTION()
        }
        void SendGeometry()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGeometryComponent:SendGeometry", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveGeometry()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGeometryComponent:RemoveGeometry", 0)
            UE_CALL_FUNCTION()
        }
        void ConvertMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGeometryComponent:ConvertMesh", 0)
            UE_CALL_FUNCTION()
        }
    };


}
