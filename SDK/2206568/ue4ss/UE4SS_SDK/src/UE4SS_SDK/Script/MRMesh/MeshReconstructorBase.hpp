#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class UMRMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMeshReconstructorBase : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        void StopReconstruction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MeshReconstructorBase:StopReconstruction", 0)
            UE_CALL_FUNCTION()
        }
        void StartReconstruction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MeshReconstructorBase:StartReconstruction", 0)
            UE_CALL_FUNCTION()
        }
        void PauseReconstruction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MeshReconstructorBase:PauseReconstruction", 0)
            UE_CALL_FUNCTION()
        }
        bool IsReconstructionStarted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MeshReconstructorBase:IsReconstructionStarted", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsReconstructionPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MeshReconstructorBase:IsReconstructionPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DisconnectMRMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MeshReconstructorBase:DisconnectMRMesh", 0)
            UE_CALL_FUNCTION()
        }
        void ConnectMRMesh(UMRMeshComponent* Mesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MeshReconstructorBase:ConnectMRMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UMRMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
