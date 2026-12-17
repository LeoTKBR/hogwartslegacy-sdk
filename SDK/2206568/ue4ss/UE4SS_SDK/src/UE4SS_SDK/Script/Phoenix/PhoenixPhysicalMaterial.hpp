#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/Phoenix/EImpactTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SlidingData.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/PhysicalMaterial.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UPhoenixPhysicalMaterial;
    class UPrimitiveComponent;
    class USurfaceImpactTypeData;

    // Super Size: 0x80
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhoenixPhysicalMaterial : public WSDK::UPhysicalMaterial
    {
    public:
        // Properties.
        EImpactTypes ImpactType{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        float SlidingTime{}; // 0x84
        float ImpactDamageScale{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C
        USurfaceImpactTypeData* BaseSurfaceImpactFile{}; // 0x90
        TMap<AActor*, FSlidingData> SlidingActorMap{}; // 0x98

        // Functions.
        bool WeatherAndLandscapePhysicalMaterialRemap(FVector& ImpactLocation, UPrimitiveComponent* ImpactComponent, AActor* Instigator, bool FootFall, UPhoenixPhysicalMaterial*& OutVfxRemapPPM, UPhoenixPhysicalMaterial*& OutSfxRemapPPM)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixPhysicalMaterial:WeatherAndLandscapePhysicalMaterialRemap", 57)
            UE_COPY_PROPERTY_CUSTOM(ImpactComponent, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FootFall, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutVfxRemapPPM, UPhoenixPhysicalMaterial*, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutSfxRemapPPM, UPhoenixPhysicalMaterial*, 0x30)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x38)
        }
        FMultiFX2Handle Impact(EImpactTypes InImpactType, FVector& ImpactLocation, FVector& ImpactNormal, FVector& ImpactDirection, UPrimitiveComponent* ImpactComponent, AActor* Instigator, FName ImpactBone, float ImpactScale, float AudioImpactVelocity, FVector& Velocity, bool UseRemap)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixPhysicalMaterial:Impact", 96)
            UE_COPY_PROPERTY_CUSTOM(InImpactType, EImpactTypes, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ImpactComponent, UPrimitiveComponent*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ImpactBone, FName, 0x38)
            UE_COPY_PROPERTY_CUSTOM(ImpactScale, float, 0x40)
            UE_COPY_PROPERTY_CUSTOM(AudioImpactVelocity, float, 0x44)
            UE_COPY_PROPERTY_CUSTOM(UseRemap, bool, 0x54)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactLocation, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactNormal, FVector, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ImpactDirection, FVector, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Velocity, FVector, 0x48)
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x58)
        }
    };


}
