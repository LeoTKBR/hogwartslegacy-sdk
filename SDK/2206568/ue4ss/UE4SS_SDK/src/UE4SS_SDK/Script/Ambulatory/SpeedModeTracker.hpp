#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedPriority.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USpeedModeTracker : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x60]{}; // 0x28

        // Functions.
        void SetTargetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> InSpeedMode, TEnumAsByte<ETargetSpeedPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.SpeedModeTracker:SetTargetSpeedMode", 3)
            UE_COPY_PROPERTY_CUSTOM(InSpeedMode, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ETargetSpeedPriority::Type>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetBaseTargetSpeedMode(TEnumAsByte<ETargetSpeedMode::Type> InSpeedMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.SpeedModeTracker:SetBaseTargetSpeedMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InSpeedMode, TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        TEnumAsByte<ETargetSpeedMode::Type> GetTargetSpeedMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.SpeedModeTracker:GetTargetSpeedMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
        }
        TEnumAsByte<ETargetSpeedMode::Type> GetBaseTargetSpeedMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.SpeedModeTracker:GetBaseTargetSpeedMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<ETargetSpeedMode::Type>, 0x0)
        }
        void ClearTargetSpeedMode(TEnumAsByte<ETargetSpeedPriority::Type> InPriority, bool bBroadcastChange)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.SpeedModeTracker:ClearTargetSpeedMode", 2)
            UE_COPY_PROPERTY_CUSTOM(InPriority, TEnumAsByte<ETargetSpeedPriority::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bBroadcastChange, bool, 0x1)
            UE_CALL_FUNCTION()
        }
    };


}
