#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UARTrackedGeometry;
    class UMRMeshComponent;
    class UMaterialInterface;

    // Super Size: 0x220
    // Size: 0x2A0 (unaligned: 0x298, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UARComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FGuid NativeID{}; // 0x218
        uint8 padding_1[0x30]{}; // 0x228
        bool bUseDefaultReplication{}; // 0x258
        uint8 padding_2[0x7]{}; // 0x259
        UMaterialInterface* DefaultMeshMaterial{}; // 0x260
        UMaterialInterface* DefaultWireframeMeshMaterial{}; // 0x268
        UMRMeshComponent* MRMeshComponent{}; // 0x270
        UARTrackedGeometry* MyTrackedGeometry{}; // 0x278
        uint8 padding_3[0x18]{}; // 0x280

        // Functions.
        void UpdateVisualization()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARComponent:UpdateVisualization", 0)
            UE_CALL_FUNCTION()
        }
        void SetNativeID(FGuid NativeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARComponent:SetNativeID", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.A, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.b, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.C, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NativeID.D, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void ReceiveRemove()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARComponent:ReceiveRemove", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_Payload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARComponent:OnRep_Payload", 0)
            UE_CALL_FUNCTION()
        }
        UMRMeshComponent* GetMRMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARComponent:GetMRMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMRMeshComponent*, 0x0)
        }
    };
    #pragma pack(pop)


}
