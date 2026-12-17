#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeOverrideDateTime.hpp>

namespace WSDK
{
    class UObject;
    class UTimeOverrideDateTimeRaw;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeOverrideDateTimeRaw : public WSDK::UTimeOverrideDateTime
    {
    public:
        // Properties.
        FDateTime DateTime{}; // 0x30
        float Priority{}; // 0x38
        bool bEnabled{}; // 0x3C
        uint8 padding_1[0x3]{}; // 0x3D

        // Functions.
        static void TimeOverrideDateTimeCreate(UObject* Owner, UTimeOverrideDateTimeRaw*& TimeOverride, FDateTime CreateDateTime, float CreatePriority, bool bCreateEnabled, bool bIsTransient)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.TimeOverrideDateTimeRaw:TimeOverrideDateTimeCreate", 30)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__TimeOverrideDateTimeRaw")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CreatePriority, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bCreateEnabled, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bIsTransient, bool, 0x1D)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimeOverride, UTimeOverrideDateTimeRaw*, 0x8)
        }
    };


}
