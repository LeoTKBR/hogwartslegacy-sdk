#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Gameplay/Blueprints/Enums/EEnvironment/EEnvironment.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkComponent;
    class UCognitionStimuliSourceComponent;
    class ULootDropComponent;
    class UNiagaraComponent;
    class UObject;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2B0
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_LootDrop_Container_C : public WSDK::AWorldObject
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2B0
        ULootDropComponent* LootDrop{}; // 0x2B8
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x2C0
        UStaticMeshComponent* StaticMesh{}; // 0x2C8
        UAkComponent* NewVar_0{}; // 0x2D0
        TEnumAsByte<EEnvironment::Type> environment{}; // 0x2D8
        bool AutoSelectLoot{}; // 0x2D9
        uint8 padding_1[0x6]{}; // 0x2DA
        FMulticastScriptDelegate onBagEmpty{}; // 0x2E0
        UNiagaraComponent* Beacon{}; // 0x2F0
        bool Collected{}; // 0x2F8
        bool AllowBeacon{}; // 0x2F9
        uint8 padding_2[0x2]{}; // 0x2FA
        float fxStartTime{}; // 0x2FC
        float fxScaleInDuration{}; // 0x300
        float fxScaleOutDuration{}; // 0x304

        // Functions.
        UNiagaraComponent* SpawnBeacon(USceneComponent* AttachToComponent, FVector Location, FRotator Rotation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:SpawnBeacon", 40)
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x14, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UNiagaraComponent*, 0x20)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__LootDrop_K2Node_ComponentBoundEvent_1_OnInventoryUpdated__DelegateSignature(UObject* i_caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:BndEvt__LootDrop_K2Node_ComponentBoundEvent_1_OnInventoryUpdated__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Perceived_Interact(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:Perceived_Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NoLongerPerceived_Interact(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:NoLongerPerceived_Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowNonCinematicElements(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:ShowNonCinematicElements", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideNonCinematicElements(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:HideNonCinematicElements", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_LootDrop_Container(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:ExecuteUbergraph_BP_LootDrop_Container", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void onBagEmpty__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Blueprints/Universal/BP_LootDrop_Container.BP_LootDrop_Container_C:onBagEmpty__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
