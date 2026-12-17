#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EPawnActionResult.hpp>
#include <UE4SS_SDK/Script/AIModule/PawnAction.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class APawn;

    // Super Size: 0x90
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnAction_BlueprintBase : public WSDK::UPawnAction
    {
    public:
        // Properties.

        // Functions.
        void ActionTick(APawn* ControlledPawn, float DeltaSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction_BlueprintBase:ActionTick", 12)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActionStart(APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction_BlueprintBase:ActionStart", 8)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionResume(APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction_BlueprintBase:ActionResume", 8)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionPause(APawn* ControlledPawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction_BlueprintBase:ActionPause", 8)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ActionFinished(APawn* ControlledPawn, TEnumAsByte<EPawnActionResult::Type> WithResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction_BlueprintBase:ActionFinished", 9)
            UE_COPY_PROPERTY_CUSTOM(ControlledPawn, APawn*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WithResult, TEnumAsByte<EPawnActionResult::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
