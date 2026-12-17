#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CustomMeshComponent/CustomMeshTriangle.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x4B0
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCustomMeshComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x4A8

        // Functions.
        bool SetCustomMeshTriangles(TArray<FCustomMeshTriangle>& Triangles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomMeshComponent.CustomMeshComponent:SetCustomMeshTriangles", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<FCustomMeshTriangle>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void ClearCustomMeshTriangles()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomMeshComponent.CustomMeshComponent:ClearCustomMeshTriangles", 0)
            UE_CALL_FUNCTION()
        }
        void AddCustomMeshTriangles(TArray<FCustomMeshTriangle>& Triangles)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/CustomMeshComponent.CustomMeshComponent:AddCustomMeshTriangles", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<FCustomMeshTriangle>, 0x0)
        }
    };


}
