#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/BurningMaterial.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMaterialPropertyData;
    class UMeshComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x198
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UIncendioComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        FVector SpawnPos{}; // 0x198
        float InitialRadius{}; // 0x1A4
        float RingWidth{}; // 0x1A8
        float BurnRate{}; // 0x1AC
        float BurnRateScale{}; // 0x1B0
        float JumpDistance{}; // 0x1B4
        float ParticleSpawnRateScale{}; // 0x1B8
        uint8 padding_1[0x4]{}; // 0x1BC
        TArray<UMeshComponent*> OnFireMeshComponents{}; // 0x1C0
        TArray<UStaticMeshComponent*> CharredStaticMeshComponents{}; // 0x1D0
        USphereComponent* ContainmentSphere{}; // 0x1E0
        TArray<FBurningMaterial> BurningMaterials{}; // 0x1E8
        TArray<UMeshComponent*> UnburnedMeshes{}; // 0x1F8
        UMaterialPropertyData* MaterialPropertyData{}; // 0x208
        UMeshComponent* OrigMeshComponent{}; // 0x210
        uint8 padding_2[0x78]{}; // 0x218

        // Functions.
        bool IsPointOnFire(FVector Point, bool LimitToRing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IncendioComponent:IsPointOnFire", 14)
            UE_COPY_VECTOR(Point, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LimitToRing, bool, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xD)
        }
        bool IsComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.IncendioComponent:IsComplete", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
