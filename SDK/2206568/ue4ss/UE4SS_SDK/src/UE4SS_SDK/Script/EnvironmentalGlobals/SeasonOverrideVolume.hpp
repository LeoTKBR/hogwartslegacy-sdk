#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API ASeasonOverrideVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        float Priority{}; // 0x288
        bool bEnabled{}; // 0x28C
        uint8 padding_2[0x3]{}; // 0x28D

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/EnvironmentalGlobals.SeasonOverrideVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
