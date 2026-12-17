#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/DayNight/EDateTimeDayOfWeek.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceLocal.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceSlotSetupName.hpp>

namespace WSDK
{
    class UTimeSourceSlotSetup;

    // Super Size: 0x38
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceSlot : public WSDK::UTimeSourceLocal
    {
    public:
        // Properties.
        UTimeSourceSlotSetup* Setup{}; // 0x38
        FTimeSourceSlotSetupName Slot{}; // 0x40
        EDateTimeDayOfWeek DayOfWeek{}; // 0x48
        uint8 padding_1[0x3]{}; // 0x49
        float Rate{}; // 0x4C
        bool bUseRate{}; // 0x50
        uint8 padding_2[0x7]{}; // 0x51
        FDateTime QuantizedTime{}; // 0x58
        float SlotRate{}; // 0x60
        uint8 padding_3[0x4]{}; // 0x64

        // Functions.
        void EditorForceUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceSlot:EditorForceUpdate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
