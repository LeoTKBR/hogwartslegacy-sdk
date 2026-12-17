#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GeometryCache/GeometryCacheMeshData.hpp>
#include <UE4SS_SDK/Script/GeometryCache/GeometryCacheTrack.hpp>

namespace WSDK
{
    // Super Size: 0x58
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UDEPRECATED_GeometryCacheTrack_TransformGroupAnimation : public WSDK::UGeometryCacheTrack
    {
    public:
        // Properties.
        uint8 padding_1[0xB0]{}; // 0x58

        // Functions.
        void SetMesh(FGeometryCacheMeshData& NewMeshData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GeometryCache.GeometryCacheTrack_TransformGroupAnimation:SetMesh", 176)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewMeshData, FGeometryCacheMeshData, 0x0)
        }
    };


}
