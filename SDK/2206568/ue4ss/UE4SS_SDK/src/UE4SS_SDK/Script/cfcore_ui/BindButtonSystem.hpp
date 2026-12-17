#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EngineSubsystem.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/EViewState.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UBindButtonSystem : public WSDK::UEngineSubsystem
    {
    public:
        // Properties.
        FMulticastScriptDelegate ControllerButtonInViewState{}; // 0x30
        uint8 padding_1[0x18]{}; // 0x40

        // Functions.
        void StartBind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.BindButtonSystem:StartBind", 0)
            UE_CALL_FUNCTION()
        }
        void SetViewState(EViewState NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.BindButtonSystem:SetViewState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, EViewState, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndBind()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.BindButtonSystem:EndBind", 0)
            UE_CALL_FUNCTION()
        }
        void ControllerAction(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/cfcore_ui.BindButtonSystem:ControllerAction", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
