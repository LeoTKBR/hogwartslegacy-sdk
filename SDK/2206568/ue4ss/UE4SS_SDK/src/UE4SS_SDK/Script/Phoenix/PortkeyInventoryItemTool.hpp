#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>

namespace WSDK
{
    // Super Size: 0x430
    // Size: 0x4B8 (unaligned: 0x4B8, alignment: 0x8)
    class RC_UE4SS_SDK_API APortkeyInventoryItemTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        FDbSingleColumnInfo TargetFastTravelLocation{}; // 0x430

        // Functions.
        void Transport()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PortkeyInventoryItemTool:Transport", 0)
            UE_CALL_FUNCTION()
        }
    };


}
