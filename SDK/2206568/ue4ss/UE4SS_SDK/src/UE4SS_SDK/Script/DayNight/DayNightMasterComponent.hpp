#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/CelestialPointOfInterest.hpp>
#include <UE4SS_SDK/Script/DayNight/DayNightLightRigResults.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemeralSkyState.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisComputer.hpp>
#include <UE4SS_SDK/Script/DayNight/SolarNormalizedTime.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeController.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeDateSourceStack.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ADayNightSky;
    class UDayNightLightRig;
    class UDayNightMasterComponent;
    class UEphemerisBasis;
    class UEphemerisSubroutine;
    class UGeocentricOrbitsComponent;
    class UObject;

    // Super Size: 0xD0
    // Size: 0xD50 (unaligned: 0xD50, alignment: 0x10)
    class RC_UE4SS_SDK_API UDayNightMasterComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UEphemerisBasis* ForceWorldBasis{}; // 0xD0
        FTimeDateSourceStack TimeSourceStack{}; // 0xD8
        FTimeController TimeController{}; // 0xE8
        TArray<UEphemerisSubroutine*> EphemerisProgram{}; // 0x198
        FEphemerisComputer EphemerisComputer{}; // 0x1A8
        UDayNightLightRig* DayNightLightRig{}; // 0x2F0
        uint8 padding_1[0x8]{}; // 0x2F8
        FEphemeralSkyState SkyState{}; // 0x300
        FDayNightLightRigResults DayNightLightRigResults{}; // 0x490
        ADayNightSky* SkyActorOverride{}; // 0xD38
        UGeocentricOrbitsComponent* DebugOrbits{}; // 0xD40
        float LastNormalizedTime{}; // 0xD48
        uint8 padding_2[0x4]{}; // 0xD4C

        // Functions.
        static bool GetPointOfInterest(UObject* WorldContextObject, FName Name, FCelestialPointOfInterest& poi)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:GetPointOfInterest", 65)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(poi, FCelestialPointOfInterest, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        void GetNightZeroToOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:GetNightZeroToOne", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
        void GetNightZeroDayOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:GetNightZeroDayOne", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
        void GetNightNegOneDayOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:GetNightNegOneDayOne", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
        void GetDayZeroToOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:GetDayZeroToOne", 12)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
        static void GetDayNightMaster(UObject* WorldContextObject, UDayNightMasterComponent*& DayNightMaster)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:GetDayNightMaster", 16)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightMaster, UDayNightMasterComponent*, 0x8)
        }
        static void DayNightGetNormalizedTime(UObject* WorldContextObject, FSolarNormalizedTime& CurrentTime, bool& Valid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:DayNightGetNormalizedTime", 13)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentTime, FSolarNormalizedTime, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Valid, bool, 0xC)
        }
        static void DayNightGetNightZeroToOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:DayNightGetNightZeroToOne", 12)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
        static void DayNightGetNightZeroDayOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:DayNightGetNightZeroDayOne", 12)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
        static void DayNightGetNightNegOneDayOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:DayNightGetNightNegOneDayOne", 12)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
        static void DayNightGetDayZeroToOne(UObject* WorldContextObject, float& DayNightValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightMasterComponent:DayNightGetDayZeroToOne", 12)
            UE_SET_STATIC_SELF("/Script/DayNight.Default__DayNightMasterComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DayNightValue, float, 0x8)
        }
    };


}
