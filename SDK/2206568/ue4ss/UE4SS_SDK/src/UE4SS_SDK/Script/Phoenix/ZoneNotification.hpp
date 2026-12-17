#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;

    // Super Size: 0x2E8
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UZoneNotification : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        UPhoenixTextBlock* ZoneNotification_Header{}; // 0x2E8
        UPhoenixTextBlock* ZoneNotification_Label{}; // 0x2F0
        uint8 padding_1[0x8]{}; // 0x2F8

        // Functions.
        void Notify(FName Header_Name, FName Label_Name, FName Image_Left, FName Image_Right, float duration_seconds, bool PlaySound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ZoneNotification:Notify", 37)
            UE_COPY_PROPERTY_CUSTOM(Header_Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Label_Name, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Image_Left, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Image_Right, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(duration_seconds, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(PlaySound, bool, 0x24)
            UE_CALL_FUNCTION()
        }
        void HideNotificationBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ZoneNotification:HideNotificationBP", 0)
            UE_CALL_FUNCTION()
        }
        void DisplayNotificationBP(bool PlaySound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ZoneNotification:DisplayNotificationBP", 1)
            UE_COPY_PROPERTY_CUSTOM(PlaySound, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
