#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneAction_Blueprint.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0xA8
    // Size: 0xC0 (unaligned: 0xBA, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_PlayerControlAction_C : public WSDK::USceneAction_Blueprint
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0xA8
        bool EnableCasualMode{}; // 0xB0
        bool DisableMoveInput{}; // 0xB1
        bool DisableJumping{}; // 0xB2
        bool DisableDodging{}; // 0xB3
        bool DisableSpells{}; // 0xB4
        bool DisableAimMode{}; // 0xB5
        bool DisableIdleBreaks{}; // 0xB6
        bool DisableUIMenus{}; // 0xB7
        bool DisableContextualInput{}; // 0xB8
        bool DisablePhotoMode{}; // 0xB9

        // Functions.
        FLinearColor GetActionColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/SceneActions/StopPlayerMovement/BP_PlayerControlAction.BP_PlayerControlAction_C:GetActionColor", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        FText GetDisplayName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/SceneActions/StopPlayerMovement/BP_PlayerControlAction.BP_PlayerControlAction_C:GetDisplayName", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        bool IsProxyRequiredBP()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/SceneActions/StopPlayerMovement/BP_PlayerControlAction.BP_PlayerControlAction_C:IsProxyRequiredBP", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void OnEnterInterval(float Time, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/SceneActions/StopPlayerMovement/BP_PlayerControlAction.BP_PlayerControlAction_C:OnEnterInterval", 5)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnExitInterval(float Time, bool cancelled, bool IsScrubbing)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/SceneActions/StopPlayerMovement/BP_PlayerControlAction.BP_PlayerControlAction_C:OnExitInterval", 6)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(cancelled, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(IsScrubbing, bool, 0x5)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_PlayerControlAction(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Cinematics/SceneActions/StopPlayerMovement/BP_PlayerControlAction.BP_PlayerControlAction_C:ExecuteUbergraph_BP_PlayerControlAction", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
