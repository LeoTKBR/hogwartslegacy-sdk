#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCache/GeometryCacheMeshData.hpp>
#include <UE4SS_SDK/Script/GeometryCache/GeometryCacheTrack.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UDEPRECATED_GeometryCacheTrack_FlipbookAnimation : public WSDK::UGeometryCacheTrack
    {
    public:
        // Properties.
        uint32 NumMeshSamples{}; // 0x58
        uint8 padding_1[0x24]{}; // 0x5C

        // Functions.
        void AddMeshSample(FGeometryCacheMeshData& MeshData, float SampleTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheTrack_FlipbookAnimation:AddMeshSample", 180)
            UE_COPY_PROPERTY_CUSTOM(SampleTime, float, 0xB0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MeshData, FGeometryCacheMeshData, 0x0)
        }
    };


}
