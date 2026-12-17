#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_ScrollBox_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_SetButtonClass(TSubclassOf<UWidget> WidgetClass)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_ScrollBox.UI_BPI_ScrollBox_C:I_SetButtonClass", 8)
            UE_COPY_PROPERTY_CUSTOM(WidgetClass, TSubclassOf<UWidget>, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetCursorPos(bool Container-Inventory)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Interfaces/UI_BPI_ScrollBox.UI_BPI_ScrollBox_C:I_SetCursorPos", 1)
            UE_COPY_PROPERTY_CUSTOM(Container-Inventory, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
