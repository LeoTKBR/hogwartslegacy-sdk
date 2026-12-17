#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>

namespace WSDK
{
    // Super Size: 0x2E8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNoMountHUDBase : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        bool IsAnimating{}; // 0x2E8
        uint8 padding_1[0x7]{}; // 0x2E9

        // Functions.
        void OnUseStateChanged(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.NoMountHUDBase:OnUseStateChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
