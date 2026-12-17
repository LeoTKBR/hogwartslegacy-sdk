#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicObjectVolume;
    class UBoxComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class UTextRenderComponent;

    // Super Size: 0x248
    // Size: 0x2E8 (unaligned: 0x2E8, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_TriggerVolume_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UTextRenderComponent* TextRender{}; // 0x250
        USceneComponent* Scene{}; // 0x258
        UBoxComponent* Box{}; // 0x260
        TArray<AActor*> Target{}; // 0x268
        bool CanReset{}; // 0x278
        uint8 padding_1[0x3]{}; // 0x279
        float Pre-Delay{}; // 0x27C
        bool ExtinguishLitTorches{}; // 0x280
        bool TriggerExitOnlyOnEmpty{}; // 0x281
        bool TriggerOnPlayer{}; // 0x282
        uint8 padding_2[0x5]{}; // 0x283
        TArray<AActor*> TriggeringActors{}; // 0x288
        TArray<AActor*> ActorsInside{}; // 0x298
        bool StartActivated{}; // 0x2A8
        bool InvertToggle{}; // 0x2A9
        bool MultiTrigger{}; // 0x2AA
        uint8 padding_3[0x5]{}; // 0x2AB
        TArray<ADynamicObjectVolume*> DynamicObjectVolumes{}; // 0x2B0
        FMulticastScriptDelegate Triggered{}; // 0x2C0
        float StartupDelay{}; // 0x2D0
        uint8 padding_4[0x4]{}; // 0x2D4
        TArray<AActor*> InvertTarget{}; // 0x2D8

        // Functions.
        void ActivateDOVs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:ActivateDOVs", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:BndEvt__Box_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__Box_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:BndEvt__Box_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchOn(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:SwitchOn", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchOff(AActor* SwitchActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:SwitchOff", 8)
            UE_COPY_PROPERTY_CUSTOM(SwitchActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_TriggerVolume(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:ExecuteUbergraph_BP_TriggerVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Triggered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_TriggerVolume.BP_TriggerVolume_C:Triggered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
