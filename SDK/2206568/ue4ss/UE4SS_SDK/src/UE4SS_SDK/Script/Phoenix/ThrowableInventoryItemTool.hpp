#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>

namespace WSDK
{
    // Super Size: 0x430
    // Size: 0x438 (unaligned: 0x438, alignment: 0x8)
    class RC_UE4SS_SDK_API AThrowableInventoryItemTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        float MaxDistance{}; // 0x430
        uint8 padding_1[0x4]{}; // 0x434

        // Functions.
        float GetMaxDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ThrowableInventoryItemTool:GetMaxDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
