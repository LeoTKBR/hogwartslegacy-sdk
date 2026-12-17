#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_PhoenixSubsonic.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AActor;
    class UInteractionArchitectAsset;
    class UObjectStateComponent;
    class UStaticMeshComponent;

    // Super Size: 0x488
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_SubSonic_PlayerOppugnoPhysReplacement_C : public WSDK::AMunitionType_PhoenixSubsonic
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x488
        UObjectStateComponent* ObjectState{}; // 0x490
        UStaticMeshComponent* StaticMesh{}; // 0x498
        FVector LastVelocity{}; // 0x4A0
        float VelocityScale{}; // 0x4AC
        TArray<UInteractionArchitectAsset*> InMunitionDataAssets{}; // 0x4B0

        // Functions.
        void OnFire(AActor* Target, FVector TargetLocation, FVector Velocity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Munitions/BP_SubSonic_PlayerOppugnoPhysReplacement.BP_SubSonic_PlayerOppugnoPhysReplacement_C:OnFire", 32)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x0)
            UE_COPY_VECTOR(TargetLocation, 0x8)
            UE_COPY_VECTOR(Velocity, 0x14)
            UE_CALL_FUNCTION()
        }
        void OnHit(FHitResult& HitResult, bool bDestroyed, bool bHit, bool bBlocked, bool bFailed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Munitions/BP_SubSonic_PlayerOppugnoPhysReplacement.BP_SubSonic_PlayerOppugnoPhysReplacement_C:OnHit", 140)
            UE_COPY_PROPERTY_CUSTOM(bDestroyed, bool, 0x88)
            UE_COPY_PROPERTY_CUSTOM(bHit, bool, 0x89)
            UE_COPY_PROPERTY_CUSTOM(bBlocked, bool, 0x8A)
            UE_COPY_PROPERTY_CUSTOM(bFailed, bool, 0x8B)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitResult, FHitResult, 0x0)
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Munitions/BP_SubSonic_PlayerOppugnoPhysReplacement.BP_SubSonic_PlayerOppugnoPhysReplacement_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SubSonic_PlayerOppugnoPhysReplacement(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Munitions/BP_SubSonic_PlayerOppugnoPhysReplacement.BP_SubSonic_PlayerOppugnoPhysReplacement_C:ExecuteUbergraph_BP_SubSonic_PlayerOppugnoPhysReplacement", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
