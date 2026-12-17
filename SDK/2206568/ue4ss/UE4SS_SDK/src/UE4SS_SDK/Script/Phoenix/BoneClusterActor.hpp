#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UPrimitiveComponent;
    class UStaticMeshComponent;

    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ABoneClusterActor : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x248

        // Functions.
        void RemoveStencilFromBones(TArray<UStaticMeshComponent*> Bones)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BoneClusterActor:RemoveStencilFromBones", 16)
            UE_COPY_PROPERTY_CUSTOM(Bones, TArray<UStaticMeshComponent*>, 0x0)
            UE_CALL_FUNCTION()
        }
        UPrimitiveComponent* GetClosestBoneComponent(FVector& SourceLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BoneClusterActor:GetClosestBoneComponent", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SourceLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UPrimitiveComponent*, 0x10)
        }
        void ComputeBoneCloudCenterAndRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BoneClusterActor:ComputeBoneCloudCenterAndRadius", 0)
            UE_CALL_FUNCTION()
        }
    };


}
