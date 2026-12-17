#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Enums/EEnvironment/EEnvironment.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/CooldownPickup.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAkComponent;
    class UCapsuleComponent;
    class UNiagaraComponent;
    class UObject;
    class UPrimitiveComponent;
    class USphereComponent;

    // Super Size: 0x318
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_CooldownPickup_All_C : public WSDK::ACooldownPickup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x318
        UNiagaraComponent* VFX_NS_CooldownPickup_All{}; // 0x320
        USphereComponent* Sphere{}; // 0x328
        UCapsuleComponent* Capsule{}; // 0x330
        UAkComponent* NewVar_0{}; // 0x338
        TEnumAsByte<EEnvironment::Type> environment{}; // 0x340
        bool AutoSelectLoot{}; // 0x341
        uint8 padding_1[0x6]{}; // 0x342
        FMulticastScriptDelegate onBagEmpty{}; // 0x348
        bool BouncePlayed{}; // 0x358
        uint8 padding_2[0x7]{}; // 0x359
        AActor* PickedupActor{}; // 0x360
        float Speed{}; // 0x368
        float Acceleration{}; // 0x36C
        AActor* PlayerOverlapping{}; // 0x370

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_CooldownPickup_All_Capsule_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, FHitResult& Hit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:BndEvt__BP_CooldownPickup_All_Capsule_K2Node_ComponentBoundEvent_1_ComponentHitSignature__DelegateSignature", 172)
            UE_COPY_PROPERTY_CUSTOM(HitComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_VECTOR(NormalImpulse, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Hit, FHitResult, 0x24)
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_CooldownPickup_Red_Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:BndEvt__BP_CooldownPickup_Red_Sphere_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void ShowNonCinematicElements(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:ShowNonCinematicElements", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideNonCinematicElements(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:HideNonCinematicElements", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_CooldownPickup_All_Sphere_K2Node_ComponentBoundEvent_4_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:BndEvt__BP_CooldownPickup_All_Sphere_K2Node_ComponentBoundEvent_4_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void FinisherCast(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:FinisherCast", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnResetRecycle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:OnResetRecycle", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_CooldownPickup_All(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:ExecuteUbergraph_BP_CooldownPickup_All", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void onBagEmpty__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_CooldownPickup_All.BP_CooldownPickup_All_C:onBagEmpty__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
