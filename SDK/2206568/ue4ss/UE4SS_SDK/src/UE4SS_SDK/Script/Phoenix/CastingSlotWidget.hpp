#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESpellDirection.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UCastingSlotWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        ESpellDirection SpellDirection{}; // 0x268
        uint8 padding_1[0x7]{}; // 0x269
        FString SpellIconName{}; // 0x270

        // Functions.
        void SetImage(FString& ImageName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CastingSlotWidget:SetImage", 16)
            UE_COPY_PROPERTY_CUSTOM(ImageName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CastingSlotWidget:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void OnSetSpellIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CastingSlotWidget:OnSetSpellIcon", 0)
            UE_CALL_FUNCTION()
        }
    };


}
