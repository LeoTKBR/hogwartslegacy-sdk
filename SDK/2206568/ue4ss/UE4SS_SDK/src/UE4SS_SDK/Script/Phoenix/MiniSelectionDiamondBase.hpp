#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UMiniSelectionDiamondBase : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void SetState(bool IsActive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MiniSelectionDiamondBase:SetState", 1)
            UE_COPY_PROPERTY_CUSTOM(IsActive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSetState(int32 NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MiniSelectionDiamondBase:OnSetState", 4)
            UE_COPY_PROPERTY_CUSTOM(NewState, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
