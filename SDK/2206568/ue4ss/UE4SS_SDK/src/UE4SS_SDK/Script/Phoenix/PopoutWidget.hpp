#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;

    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UPopoutWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* PopoutWidgetTEST{}; // 0x268

        // Functions.
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PopoutWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
    };


}
