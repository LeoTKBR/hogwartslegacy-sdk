#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvatarCreatorPage : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnCreatorItemHovered{}; // 0x328
        FMulticastScriptDelegate OnCreatorItemUnhovered{}; // 0x338
        FMulticastScriptDelegate OnCreatorSliderHovered{}; // 0x348
        FMulticastScriptDelegate OnCreatorSliderUnhovered{}; // 0x358
        FMulticastScriptDelegate OnAllIconsLoaded{}; // 0x368

        // Functions.
        void SetPlayerVoicePitch(int32 PlayerVoicePitch)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarCreatorPage:SetPlayerVoicePitch", 4)
            UE_COPY_PROPERTY_CUSTOM(PlayerVoicePitch, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 GetPlayerVoicePitch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvatarCreatorPage:GetPlayerVoicePitch", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
