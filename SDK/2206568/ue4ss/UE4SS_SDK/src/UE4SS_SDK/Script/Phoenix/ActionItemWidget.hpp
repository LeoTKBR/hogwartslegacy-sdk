#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;

    // Super Size: 0x268
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API UActionItemWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.

        // Functions.
        void ExecuteAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionItemWidget:ExecuteAction", 0)
            UE_CALL_FUNCTION()
        }
        void CollectItemData(int32 LoadoutIndex, int32 ItemIndex, UImage* ItemIcon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ActionItemWidget:CollectItemData", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadoutIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(ItemIcon, UImage*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
