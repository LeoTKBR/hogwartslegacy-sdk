#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/DateInput.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeSourceVolume.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UTimeSourceScrubbableControlBase;

    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeSourceScrubbable : public WSDK::UTimeSourceVolume
    {
    public:
        // Properties.
        FDateInput BaseDate{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34
        UTimeSourceScrubbableControlBase* Control{}; // 0x38
        TSubclassOf<UTimeSourceScrubbableControlBase> ControlClass{}; // 0x40
        bool bEnabled{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49

        // Functions.
    };


}
