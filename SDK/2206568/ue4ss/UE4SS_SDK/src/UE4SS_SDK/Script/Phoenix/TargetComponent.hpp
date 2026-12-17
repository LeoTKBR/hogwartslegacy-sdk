#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API UTargetComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 Priority{}; // 0x218
        bool bEnabled{}; // 0x219
        uint8 padding_1[0x6]{}; // 0x21A

        // Functions.
        void SetSendTargetPriority(uint8 InPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetComponent:SetSendTargetPriority", 1)
            UE_COPY_PROPERTY_CUSTOM(InPriority, uint8, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnabled(bool bInEnabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetComponent:SetEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(bInEnabled, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetComponent:IsEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        uint8 GetSendTargetPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TargetComponent:GetSendTargetPriority", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(uint8, 0x0)
        }
    };


}
