#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UBTService_AvaAITree;
    class UBillboardComponent;
    class UCapsuleComponent;
    class UCognitionStimuliSourceComponent;
    class USceneComponent;
    class UWidgetComponent;

    // Super Size: 0x248
    // Size: 0x2A0 (unaligned: 0x29C, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_DungeonInteract_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x250
        UCapsuleComponent* Capsule{}; // 0x258
        UWidgetComponent* TextName{}; // 0x260
        UBillboardComponent* Billboard{}; // 0x268
        USceneComponent* DefaultSceneRoot{}; // 0x270
        FMulticastScriptDelegate InteractedWith{}; // 0x278
        AActor* Parent{}; // 0x288
        bool ShowUI{}; // 0x290
        uint8 padding_1[0x3]{}; // 0x291
        FName DungeonName{}; // 0x294

        // Functions.
        void Interact(UBTService_AvaAITree* AvaService)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonInteract.BP_DungeonInteract_C:Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(AvaService, UBTService_AvaAITree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonInteract.BP_DungeonInteract_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_DungeonInteract(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonInteract.BP_DungeonInteract_C:ExecuteUbergraph_BP_DungeonInteract", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractedWith__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Gameplay/Dungeons/BluePrints/BP_DungeonInteract.BP_DungeonInteract_C:InteractedWith__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
