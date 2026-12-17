#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMountErrorMessages.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENoMountZoneError.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataTable;
    class UPlayerMountOverlapManager;

    // Super Size: 0x28
    // Size: 0x2B0 (unaligned: 0x2B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UPlayerMountOverlapManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        TMap<ENoMountZoneError, FName> NoMountZoneErrors{}; // 0x30
        TMap<EMountErrorMessages, FName> MountErrors{}; // 0x80
        float SpeedUpUnavailableMessageTimeout{}; // 0xD0
        float LandingUnavailableMessageTimeout{}; // 0xD4
        uint8 padding_2[0x160]{}; // 0xD8
        UDataTable* MountSettingsDataTable{}; // 0x238
        UDataTable* MountSettingsCompositeDataTable{}; // 0x240
        uint8 padding_3[0x68]{}; // 0x248

        // Functions.
        bool IsInsideFacingEntry(bool bDraw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerMountOverlapManager:IsInsideFacingEntry", 2)
            UE_COPY_PROPERTY_CUSTOM(bDraw, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool GetTimeInNoMountZone(float& Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerMountOverlapManager:GetTimeInNoMountZone", 5)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool GetInNoMountZone()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerMountOverlapManager:GetInNoMountZone", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UPlayerMountOverlapManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerMountOverlapManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__PlayerMountOverlapManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPlayerMountOverlapManager*, 0x0)
        }
        bool CanSpeedUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PlayerMountOverlapManager:CanSpeedUp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
