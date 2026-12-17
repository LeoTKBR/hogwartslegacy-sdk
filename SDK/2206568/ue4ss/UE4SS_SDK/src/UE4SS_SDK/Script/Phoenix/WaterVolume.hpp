#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/BoxSphereBounds.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/WaterVolumeBase.hpp>

namespace WSDK
{
    class ULakeAudioComponent;
    class USceneComponent;
    class UStaticMesh;
    class UWaterTileMeshComponent;

    // Super Size: 0x4B0
    // Size: 0x4C8 (unaligned: 0x4C8, alignment: 0x8)
    class RC_UE4SS_SDK_API AWaterVolume : public WSDK::AWaterVolumeBase
    {
    public:
        // Properties.
        USceneComponent* RootComp{}; // 0x4B0
        UWaterTileMeshComponent* WaterTileMeshComponent{}; // 0x4B8
        ULakeAudioComponent* LakeAudioComponent{}; // 0x4C0

        // Functions.
        void SetupWater(FBoxSphereBounds i_Bounds, UStaticMesh* i_DeepCollision, FVector& i_DeepLocation, UStaticMesh* i_ShallowCollision, FVector& i_ShallowLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolume:SetupWater", 76)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, i_Bounds.Origin, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, i_Bounds.BoxExtent, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, i_Bounds.SphereRadius, 0x0, 0x18)
            UE_COPY_PROPERTY_CUSTOM(i_DeepCollision, UStaticMesh*, 0x20)
            UE_COPY_PROPERTY_CUSTOM(i_ShallowCollision, UStaticMesh*, 0x38)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(i_DeepLocation, FVector, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(i_ShallowLocation, FVector, 0x40)
        }
        void RecalculateDepth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WaterVolume:RecalculateDepth", 0)
            UE_CALL_FUNCTION()
        }
    };


}
