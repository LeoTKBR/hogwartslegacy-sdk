#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/DayNight/EphemerisComputer.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeController.hpp>
#include <UE4SS_SDK/Script/DayNight/TimeDateSourceStackVolume.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UEphemerisBasis;
    class UEphemerisSubroutine;

    // Super Size: 0x220
    // Size: 0x470 (unaligned: 0x470, alignment: 0x10)
    class RC_UE4SS_SDK_API UDayNightOverrideComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x218
        UEphemerisBasis* OverrideBasis{}; // 0x220
        FTimeDateSourceStackVolume TimeSourceStack{}; // 0x228
        FTimeController TimeController{}; // 0x238
        TArray<UEphemerisSubroutine*> EphemerisProgram{}; // 0x2E8
        FEphemerisComputer EphemerisComputer{}; // 0x2F8
        float Priority{}; // 0x440
        float BlendRadius{}; // 0x444
        float BlendWeight{}; // 0x448
        uint8 bEnabled : 1{}; // 0x44C (0x1)
        uint8 bUnbounded : 1{}; // 0x44C (0x2)
        uint8 bAppendToMasterEphemerisProgram : 1{}; // 0x44C (0x4)
        uint8 padding_2 : 1{}; // 0x44C (0x8)
        uint8 padding_3 : 1{}; // 0x44C (0x10)
        uint8 padding_4 : 1{}; // 0x44C (0x20)
        uint8 padding_5 : 1{}; // 0x44C (0x40)
        uint8 padding_6 : 1{}; // 0x44C (0x80)
        uint8 padding_7[0x3]{}; // 0x44D
        float LastUpdate{}; // 0x450
        int32 InitializedComputer{}; // 0x454
        TArray<UEphemerisSubroutine*> AppendedEphemerisProgram{}; // 0x458
        uint8 padding_8[0x8]{}; // 0x468

        // Functions.
        void SetPriority(float NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/DayNight.DayNightOverrideComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
