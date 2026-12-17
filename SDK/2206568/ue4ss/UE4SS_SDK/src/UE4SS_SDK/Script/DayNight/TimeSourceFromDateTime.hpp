#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateTimeInput.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceLocal.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceFromDateTime : public WSDK::UTimeSourceLocal
    {
    public:
        // Properties.
        FDateTimeInput DateTime{}; // 0x38
        float Rate{}; // 0x50
        bool bUseRate{}; // 0x54
        bool bEnabled{}; // 0x55
        uint8 padding_1[0x2]{}; // 0x56

        // Functions.
        void EditorForceUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeSourceFromDateTime:EditorForceUpdate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
