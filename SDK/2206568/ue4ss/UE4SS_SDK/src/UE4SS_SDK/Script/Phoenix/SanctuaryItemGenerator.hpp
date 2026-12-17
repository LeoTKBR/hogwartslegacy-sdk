#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x2A8
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryItemGenerator : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x2A8

        // Functions.
        void ShowCallout()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryItemGenerator:ShowCallout", 0)
            UE_CALL_FUNCTION()
        }
        void BP_NotifyItemHeldUpdated(FName NewItemHeld, bool bIsInitialState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryItemGenerator:BP_NotifyItemHeldUpdated", 9)
            UE_COPY_PROPERTY_CUSTOM(NewItemHeld, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIsInitialState, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
