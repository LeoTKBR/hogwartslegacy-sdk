#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/EAIRequestPriority.hpp>
#include <UE4SS_SDK/Script/AIModule/EPawnActionResult.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBrainComponent;
    class UObject;
    class UPawnAction;
    class UPawnActionsComponent;

    // Super Size: 0x28
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UPawnAction : public RC::Unreal::UObject
    {
    public:
        // Properties.
        UPawnAction* ChildAction{}; // 0x28
        UPawnAction* ParentAction{}; // 0x30
        UPawnActionsComponent* OwnerComponent{}; // 0x38
        UObject* Instigator{}; // 0x40
        UBrainComponent* BrainComp{}; // 0x48
        uint8 padding_1[0x30]{}; // 0x50
        uint8 bAllowNewSameClassInstance : 1{}; // 0x80 (0x1)
        uint8 bReplaceActiveSameClassInstance : 1{}; // 0x80 (0x2)
        uint8 bShouldPauseMovement : 1{}; // 0x80 (0x4)
        uint8 bAlwaysNotifyOnFinished : 1{}; // 0x80 (0x8)
        uint8 padding_2[0xF]{}; // 0x81

        // Functions.
        TEnumAsByte<EAIRequestPriority::Type> GetActionPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction:GetActionPriority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EAIRequestPriority::Type>, 0x0)
        }
        void Finish(TEnumAsByte<EPawnActionResult::Type> WithResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction:Finish", 1)
            UE_COPY_PROPERTY_CUSTOM(WithResult, TEnumAsByte<EPawnActionResult::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        static UPawnAction* CreateActionInstance(UObject* WorldContextObject, TSubclassOf<UPawnAction> ActionClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AIModule.PawnAction:CreateActionInstance", 24)
            UE_SET_STATIC_SELF("/Script/AIModule.Default__PawnAction")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ActionClass, TSubclassOf<UPawnAction>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPawnAction*, 0x10)
        }
    };


}
