#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TabPageWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UIconButtonWidget;
    class UUniformGridPanel;

    // Super Size: 0x3C8
    // Size: 0x3E8 (unaligned: 0x3E8, alignment: 0x8)
    class RC_UE4SS_SDK_API USpellUpgradeScreen : public WSDK::UTabPageWidget
    {
    public:
        // Properties.
        TArray<UIconButtonWidget*> Spells{}; // 0x3C8
        UUniformGridPanel* SpellPanel{}; // 0x3D8
        uint8 padding_1[0x8]{}; // 0x3E0

        // Functions.
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellUpgradeScreen:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void OnAttachWand()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SpellUpgradeScreen:OnAttachWand", 0)
            UE_CALL_FUNCTION()
        }
    };


}
