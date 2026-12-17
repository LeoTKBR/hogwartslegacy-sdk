#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/MRMesh/EMeshTrackerVertexColorMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UMRMeshComponent;

    // Super Size: 0x220
    // Size: 0x290 (unaligned: 0x290, alignment: 0x10)
    class RC_UE4SS_SDK_API UMockDataMeshTrackerComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnMeshTrackerUpdated{}; // 0x218
        bool ScanWorld{}; // 0x228
        bool RequestNormals{}; // 0x229
        bool RequestVertexConfidence{}; // 0x22A
        EMeshTrackerVertexColorMode VertexColorMode{}; // 0x22B
        uint8 padding_1[0x4]{}; // 0x22C
        TArray<FColor> BlockVertexColors{}; // 0x230
        FLinearColor VertexColorFromConfidenceZero{}; // 0x240
        FLinearColor VertexColorFromConfidenceOne{}; // 0x250
        float UpdateInterval{}; // 0x260
        uint8 padding_2[0x4]{}; // 0x264
        UMRMeshComponent* MRMesh{}; // 0x268
        uint8 padding_3[0x20]{}; // 0x270

        // Functions.
        void OnMockDataMeshTrackerUpdated__DelegateSignature(int32 Index, TArray<FVector>& Vertices, TArray<int32>& Triangles, TArray<FVector>& Normals, TArray<float>& Confidence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MockDataMeshTrackerComponent:OnMockDataMeshTrackerUpdated__DelegateSignature", 72)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Vertices, TArray<FVector>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Triangles, TArray<int32>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Normals, TArray<FVector>, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(Confidence, TArray<float>, 0x38)
        }
        void DisconnectMRMesh(UMRMeshComponent* InMRMeshPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MockDataMeshTrackerComponent:DisconnectMRMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(InMRMeshPtr, UMRMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ConnectMRMesh(UMRMeshComponent* InMRMeshPtr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MRMesh.MockDataMeshTrackerComponent:ConnectMRMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(InMRMeshPtr, UMRMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
