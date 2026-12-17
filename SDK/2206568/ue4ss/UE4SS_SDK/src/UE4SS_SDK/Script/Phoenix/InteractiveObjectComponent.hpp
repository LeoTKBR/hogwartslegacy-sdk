#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveAction.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInteractiveState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InteractiveObjectLinkData.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0xD0
    // Size: 0x128 (unaligned: 0x128, alignment: 0x8)
    class RC_UE4SS_SDK_API UInteractiveObjectComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        EInteractiveState m_initialState{}; // 0xD0
        uint8 padding_1[0x7]{}; // 0xD1
        TArray<EInteractiveState> m_stateArray{}; // 0xD8
        TArray<FInteractiveObjectLinkData> m_linkArray{}; // 0xE8
        bool bCustomInteract{}; // 0xF8
        uint8 padding_2[0x2F]{}; // 0xF9

        // Functions.
        void SetState(EInteractiveState State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractiveObjectComponent:SetState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, EInteractiveState, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractiveObjectComponent:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleInteract(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractiveObjectComponent:HandleInteract", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        EInteractiveState GetState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractiveObjectComponent:GetState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EInteractiveState, 0x0)
        }
        bool GetEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractiveObjectComponent:GetEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CheckForStateChange(EInteractiveAction Action)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InteractiveObjectComponent:CheckForStateChange", 1)
            UE_COPY_PROPERTY_CUSTOM(Action, EInteractiveAction, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
