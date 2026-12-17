#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>

namespace WSDK
{
    // Super Size: 0x2A8
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryLoom : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.

        // Functions.
        void ShowLoomUI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryLoom:ShowLoomUI", 0)
            UE_CALL_FUNCTION()
        }
    };


}
