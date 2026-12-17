#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>

namespace WSDK
{
    class AActor;
    class UOdcAuthoredObstacleSetupComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2B0
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_OPP_RockA_C : public WSDK::AWorldObject
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2B0
        UOdcAuthoredObstacleSetupComponent* OdcAuthoredObstacleSetup{}; // 0x2B8
        UStaticMeshComponent* Obj{}; // 0x2C0

        // Functions.
        void OnHitByOppugnoImpact(AActor* Instigator, AActor* Object)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/OppugnoObjects/BP_OPP_RockA.BP_OPP_RockA_C:OnHitByOppugnoImpact", 16)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Object, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoEnd(AActor* Instigator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/OppugnoObjects/BP_OPP_RockA.BP_OPP_RockA_C:OnOppugnoEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoHold(AActor* Instigator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/OppugnoObjects/BP_OPP_RockA.BP_OPP_RockA_C:OnOppugnoHold", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoImpact(AActor* Instigator, AActor* Target, AActor* HitObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/OppugnoObjects/BP_OPP_RockA.BP_OPP_RockA_C:OnOppugnoImpact", 24)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(HitObject, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoThrow(AActor* Instigator, AActor* Target, FVector Velocity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/OppugnoObjects/BP_OPP_RockA.BP_OPP_RockA_C:OnOppugnoThrow", 28)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, AActor*, 0x8)
            UE_COPY_VECTOR(Velocity, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnOppugnoPull(AActor* Instigator)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/OppugnoObjects/BP_OPP_RockA.BP_OPP_RockA_C:OnOppugnoPull", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_OPP_RockA(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/OppugnoObjects/BP_OPP_RockA.BP_OPP_RockA_C:ExecuteUbergraph_BP_OPP_RockA", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
