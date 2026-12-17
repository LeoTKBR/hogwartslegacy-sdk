#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/Engine/InstancedStaticMeshComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x5D0
    // Size: 0x6C0 (unaligned: 0x6B8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UHierarchicalInstancedStaticMeshComponent : public WSDK::UInstancedStaticMeshComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x5C8
        TArray<int32> SortedInstances{}; // 0x5D8
        int32 NumBuiltInstances{}; // 0x5E8
        uint8 padding_2[0x4]{}; // 0x5EC
        FBox BuiltInstanceBounds{}; // 0x5F0
        FBox UnbuiltInstanceBounds{}; // 0x60C
        TArray<FBox> UnbuiltInstanceBoundsList{}; // 0x628
        uint8 bEnableDensityScaling : 1{}; // 0x638 (0x1)
        uint8 padding_3 : 1{}; // 0x638 (0x2)
        uint8 padding_4 : 1{}; // 0x638 (0x4)
        uint8 padding_5 : 1{}; // 0x638 (0x8)
        uint8 padding_6 : 1{}; // 0x638 (0x10)
        uint8 padding_7 : 1{}; // 0x638 (0x20)
        uint8 padding_8 : 1{}; // 0x638 (0x40)
        uint8 padding_9 : 1{}; // 0x638 (0x80)
        uint8 padding_10[0x7]{}; // 0x639
        int32 OcclusionLayerNumNodes{}; // 0x640
        FBoxSphereBounds CacheMeshExtendedBounds{}; // 0x644
        bool bDisableCollision{}; // 0x660
        bool bGetEachLODForHISM{}; // 0x661
        uint8 padding_11[0x2]{}; // 0x662
        int32 InstanceCountToRender{}; // 0x664
        uint8 padding_12[0x50]{}; // 0x668

        // Functions.
        bool RemoveInstances(TArray<int32>& InstancesToRemove)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HierarchicalInstancedStaticMeshComponent:RemoveInstances", 17)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InstancesToRemove, TArray<int32>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };
    #pragma pack(pop)


}
