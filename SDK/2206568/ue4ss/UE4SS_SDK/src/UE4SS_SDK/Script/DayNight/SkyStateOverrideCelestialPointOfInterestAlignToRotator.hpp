#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/DayNight/SkyStateOverrideCelestialPointOfInterestAlignTo.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API USkyStateOverrideCelestialPointOfInterestAlignToRotator : public WSDK::USkyStateOverrideCelestialPointOfInterestAlignTo
    {
    public:
        // Properties.
        FRotator OrientTo{}; // 0x50
        FRotator Extra{}; // 0x5C
        bool bExtraRotation{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69

        // Functions.
        void SetOrientTo(FRotator NewOrientTo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignToRotator:SetOrientTo", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewOrientTo.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewOrientTo.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewOrientTo.Roll, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetExtraRotation(FRotator NewExtra)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignToRotator:SetExtraRotation", 12)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewExtra.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewExtra.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewExtra.Roll, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetOrientTo(FRotator& CurrentOrientTo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignToRotator:GetOrientTo", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentOrientTo, FRotator, 0x0)
        }
        void GetExtraRotation(FRotator& CurrentExtra, bool& bHasExtra)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignToRotator:GetExtraRotation", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CurrentExtra, FRotator, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bHasExtra, bool, 0xC)
        }
        void ClearExtraRotation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.SkyStateOverrideCelestialPointOfInterestAlignToRotator:ClearExtraRotation", 0)
            UE_CALL_FUNCTION()
        }
    };


}
