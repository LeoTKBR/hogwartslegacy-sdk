#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisComputer.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeController.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeDateSourceStackVolume.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEphemerisBasis;
    class UEphemerisSubroutine;

    // Super Size: 0x280
    // Size: 0x4E0 (unaligned: 0x4E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ADayNightVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x280
        UEphemerisBasis* OverrideBasis{}; // 0x288
        bool bUseMasterDate{}; // 0x290
        uint8 padding_2[0x7]{}; // 0x291
        FTimeDateSourceStackVolume TimeSourceStack{}; // 0x298
        FTimeController TimeController{}; // 0x2A8
        TArray<UEphemerisSubroutine*> EphemerisProgram{}; // 0x358
        FEphemerisComputer EphemerisComputer{}; // 0x368
        float Priority{}; // 0x4B0
        float BlendRadius{}; // 0x4B4
        float BlendWeight{}; // 0x4B8
        bool bUnbounded{}; // 0x4BC
        bool bEnabled{}; // 0x4BD
        bool bAppendToMasterEphemerisProgram{}; // 0x4BE
        uint8 padding_3[0x1]{}; // 0x4BF
        float LastUpdate{}; // 0x4C0
        int32 InitializedComputer{}; // 0x4C4
        TArray<UEphemerisSubroutine*> AppendedEphemerisProgram{}; // 0x4C8
        bool bMasterTimeApplied{}; // 0x4D8
        uint8 padding_4[0x7]{}; // 0x4D9

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightVolume:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
