#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemTool.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x2F0
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API APickupTool : public WSDK::AItemTool
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x2F0
        FName UnequipAction{}; // 0x2F8
        bool AccioCatchable{}; // 0x300
        uint8 padding_2[0x7]{}; // 0x301

        // Functions.
        void OnUseReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PickupTool:OnUseReleased", 0)
            UE_CALL_FUNCTION()
        }
        void OnUsePressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PickupTool:OnUsePressed", 0)
            UE_CALL_FUNCTION()
        }
        void OnDeactivateReleased()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PickupTool:OnDeactivateReleased", 0)
            UE_CALL_FUNCTION()
        }
        void OnDeactivatePressed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PickupTool:OnDeactivatePressed", 0)
            UE_CALL_FUNCTION()
        }
        void DeactivateTool()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PickupTool:DeactivateTool", 0)
            UE_CALL_FUNCTION()
        }
    };


}
