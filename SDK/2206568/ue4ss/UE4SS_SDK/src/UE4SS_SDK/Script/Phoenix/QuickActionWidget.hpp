#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryResult.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UQuickActionWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        int32 StartIndex{}; // 0x268
        uint8 padding_1[0x4]{}; // 0x26C
        TArray<FInventoryResult> ActionItems{}; // 0x270

        // Functions.
        void SetItemArray(TArray<FInventoryResult>& Items, int32 StartingIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionWidget:SetItemArray", 20)
            UE_COPY_PROPERTY_CUSTOM(StartingIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<FInventoryResult>, 0x0)
        }
        void InitActionMenuEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.QuickActionWidget:InitActionMenuEvent", 0)
            UE_CALL_FUNCTION()
        }
    };


}
