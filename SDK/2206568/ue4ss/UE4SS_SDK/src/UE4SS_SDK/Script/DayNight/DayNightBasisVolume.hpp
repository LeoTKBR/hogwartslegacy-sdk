#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    class UEphemerisBasis;

    // Super Size: 0x280
    // Size: 0x298 (unaligned: 0x298, alignment: 0x8)
    class RC_UE4SS_SDK_API ADayNightBasisVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        UEphemerisBasis* BasisOverride{}; // 0x288
        float Priority{}; // 0x290
        bool bUnbounded{}; // 0x294
        bool bEnabled{}; // 0x295
        uint8 padding_2[0x2]{}; // 0x296

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightBasisVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
