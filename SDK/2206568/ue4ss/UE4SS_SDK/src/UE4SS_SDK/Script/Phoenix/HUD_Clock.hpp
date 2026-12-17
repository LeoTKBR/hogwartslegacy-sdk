#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API UHUD_Clock : public WSDK::UUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x268

        // Functions.
        void Setup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUD_Clock:Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnTimeChanged(float Hour, float Minute)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.HUD_Clock:OnTimeChanged", 8)
            UE_COPY_PROPERTY_CUSTOM(Hour, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Minute, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
