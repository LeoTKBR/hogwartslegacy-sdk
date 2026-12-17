#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x6B0 (unaligned: 0x6B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAvaAudio : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x688]{}; // 0x28

        // Functions.
        static void SetPlayerVoicePitch(int32 PlayerVoicePitch, bool WriteToSave)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudio:SetPlayerVoicePitch", 5)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudio")
            UE_COPY_PROPERTY_CUSTOM(PlayerVoicePitch, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WriteToSave, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudio:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudio:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudio:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainLowered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudio:OnCurtainLowered", 0)
            UE_CALL_FUNCTION()
        }
        static int32 GetPlayerVoicePitch()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaAudio:GetPlayerVoicePitch", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__AvaAudio")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
