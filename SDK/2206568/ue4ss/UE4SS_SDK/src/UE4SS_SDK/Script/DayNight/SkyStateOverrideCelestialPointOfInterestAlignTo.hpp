#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/DayNight/CelestialPointOfInterestName.hpp>
#include <UE4SS_SDK/Script/DayNight/SkyStateOverride.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyStateOverrideCelestialPointOfInterestAlignTo : public WSDK::USkyStateOverride
    {
    public:
        // Properties.
        FCelestialPointOfInterestName PointOfInterest{}; // 0x30
        FVector SlerpUp{}; // 0x38
        float Priority{}; // 0x44
        bool bUseSlerp{}; // 0x48
        bool bEnabled{}; // 0x49
        uint8 padding_1[0x6]{}; // 0x4A

        // Functions.
        void SetPointOfInterestName(FName NewPointOfInterest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignTo:SetPointOfInterestName", 8)
            UE_COPY_PROPERTY_CUSTOM(NewPointOfInterest, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPointOfInterest(FCelestialPointOfInterestName NewPointOfInterest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignTo:SetPointOfInterest", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, NewPointOfInterest.Name, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetPointOfInterestName(FName& CurrentPointOfInterest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignTo:GetPointOfInterestName", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentPointOfInterest, FName, 0x0)
        }
        void GetPointOfInterest(FCelestialPointOfInterestName& CurrentPointOfInterest)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignTo:GetPointOfInterest", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentPointOfInterest, FCelestialPointOfInterestName, 0x0)
        }
    };


}
