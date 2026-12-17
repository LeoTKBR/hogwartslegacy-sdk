#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x248
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ABoneClusterTargetActor : public WSDK::AActor
    {
    public:
        // Properties.

        // Functions.
        void SortPointCloud(TArray<FTransform>& InPointCloud, TArray<UStaticMesh*>& InMeshes, TArray<FTransform>& SortedPointCloud, TArray<UStaticMesh*>& SortedMeshes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BoneClusterTargetActor:SortPointCloud", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPointCloud, TArray<FTransform>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InMeshes, TArray<UStaticMesh*>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SortedPointCloud, TArray<FTransform>, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(SortedMeshes, TArray<UStaticMesh*>, 0x30)
        }
    };


}
