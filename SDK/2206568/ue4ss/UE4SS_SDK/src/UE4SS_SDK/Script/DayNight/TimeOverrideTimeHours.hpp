#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/ETimeOverrideType.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeOverrideTimeOnly.hpp>

namespace WSDK
{
    class UObject;
    class UTimeOverrideTimeHours;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideTimeHours : public WSDK::UTimeOverrideTimeOnly
    {
    public:
        // Properties.
        float Time{}; // 0x30
        ETimeOverrideType Type{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        float Priority{}; // 0x38
        bool bEnabled{}; // 0x3C
        uint8 padding_2[0x3]{}; // 0x3D

        // Functions.
        static void TimeOverrideTimeHoursCreate(UObject* Owner, UTimeOverrideTimeHours*& TimeOverride, float CreateTime, ETimeOverrideType CreateType, float CreatePriority, bool bCreateEnabled, bool bIsTransient)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideTimeHours:TimeOverrideTimeHoursCreate", 30)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeOverrideTimeHours")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CreateTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(CreateType, ETimeOverrideType, 0x14)
            UE_COPY_PROPERTY_CUSTOM(CreatePriority, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bCreateEnabled, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bIsTransient, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeOverride, UTimeOverrideTimeHours*, 0x8)
        }
    };


}
