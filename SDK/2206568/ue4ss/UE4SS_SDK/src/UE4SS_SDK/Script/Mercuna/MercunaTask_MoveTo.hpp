#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIRequestID.hpp>
#include <UE4SS_SDK/Script/AIModule/AITask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMercunaMoveResult.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AAIController;
    class AActor;
    class UMercunaTask_MoveTo;

    // Super Size: 0x70
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMercunaTask_MoveTo : public WSDK::UAITask
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnRequestFailed{}; // 0x70
        FMulticastScriptDelegate OnMoveFinished{}; // 0x80
        uint8 padding_1[0x50]{}; // 0x90

        // Functions.
        void OnMoveComplete(FAIRequestID RequestID, TEnumAsByte<EMercunaMoveResult::Type> Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaTask_MoveTo:OnMoveComplete", 5)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint32, RequestID.RequestID, 0x0, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Result, TEnumAsByte<EMercunaMoveResult::Type>, 0x4)
            UE_CALL_FUNCTION()
        }
        static UMercunaTask_MoveTo* MercunaMoveTo(AAIController* Controller, FVector GoalLocation, AActor* GoalActor, float EndDistance, bool AcceptPartialPath, bool bLockAILogic)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaTask_MoveTo:MercunaMoveTo", 48)
            UE_SET_STATIC_SELF("/Script/Mercuna.Default__MercunaTask_MoveTo")
            UE_COPY_PROPERTY_CUSTOM(Controller, AAIController*, 0x0)
            UE_COPY_VECTOR(GoalLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(GoalActor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EndDistance, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AcceptPartialPath, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bLockAILogic, bool, 0x25)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMercunaTask_MoveTo*, 0x28)
        }
    };


}
