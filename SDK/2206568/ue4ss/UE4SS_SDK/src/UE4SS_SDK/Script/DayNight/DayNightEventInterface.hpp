#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/DayNight/EDayNightEventDirection.hpp>
#include <UE4SS_SDK/Script/DayNight/EMoonPhaseName.hpp>
#include <UE4SS_SDK/Script/DayNight/SolarNormalizedTime.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDayNightMasterComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IDayNightEventInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void DayNightSunEvent(UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection SunDirection, float SunAltitudeDegrees, bool bLate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEventInterface:DayNightSunEvent", 41)
            UE_COPY_PROPERTY_CUSTOM(DayNightMaster, UDayNightMasterComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NormalizedTime.NormalizedTime, 0x10, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SunDirection, EDayNightEventDirection, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SunAltitudeDegrees, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bLate, bool, 0x28)
            UE_CALL_FUNCTION()
        }
        void DayNightMoonEvent(UDayNightMasterComponent* DayNightMaster, FName EventName, FSolarNormalizedTime NormalizedTime, FDateTime GameTime, EDayNightEventDirection MoonDirection, float MoonAltitudeDegrees, EMoonPhaseName Phase, bool bLate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightEventInterface:DayNightMoonEvent", 42)
            UE_COPY_PROPERTY_CUSTOM(DayNightMaster, UDayNightMasterComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EventName, FName, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NormalizedTime.NormalizedTime, 0x10, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MoonDirection, EDayNightEventDirection, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MoonAltitudeDegrees, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Phase, EMoonPhaseName, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bLate, bool, 0x29)
            UE_CALL_FUNCTION()
        }
    };


}
