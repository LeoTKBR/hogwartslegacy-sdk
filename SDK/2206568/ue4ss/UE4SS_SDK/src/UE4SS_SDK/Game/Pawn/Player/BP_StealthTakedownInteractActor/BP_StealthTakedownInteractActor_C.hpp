#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AEnemy_Character;
    class UCognitionStimuliSourceComponent;
    class UObject;
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x270 (unaligned: 0x269, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_StealthTakedownInteractActor_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x248
        UCognitionStimuliSourceComponent* CognitionStimuliSource{}; // 0x250
        USceneComponent* DefaultSceneRoot{}; // 0x258
        AEnemy_Character* AutoTargetEnemy{}; // 0x260
        bool StealthAttackDisabled{}; // 0x268

        // Functions.
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_StealthTakedownInteractActor.BP_StealthTakedownInteractActor_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_StealthTakedownInteractActor.BP_StealthTakedownInteractActor_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void Perceived_Interact(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_StealthTakedownInteractActor.BP_StealthTakedownInteractActor_C:Perceived_Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void NoLongerPerceived_Interact(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_StealthTakedownInteractActor.BP_StealthTakedownInteractActor_C:NoLongerPerceived_Interact", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_StealthTakedownInteractActor.BP_StealthTakedownInteractActor_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_StealthTakedownInteractActor(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Pawn/Player/BP_StealthTakedownInteractActor.BP_StealthTakedownInteractActor_C:ExecuteUbergraph_BP_StealthTakedownInteractActor", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
