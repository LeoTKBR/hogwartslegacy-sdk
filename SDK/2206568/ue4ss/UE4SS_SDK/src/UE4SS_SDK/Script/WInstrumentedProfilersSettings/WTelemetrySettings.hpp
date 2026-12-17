#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/WInstrumentedProfilersSettings/EWInstrumentedProfilerAutomatedResumeSettings.hpp>
#include <UE4SS_SDK/Script/WInstrumentedProfilersSettings/WInstrumentedProfilerCategoryAvailability.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UWTelemetrySettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        EWInstrumentedProfilerAutomatedResumeSettings AutomatedResume{}; // 0x28
        bool bEnableTelemetry{}; // 0x2C
        uint8 padding_1[0x3]{}; // 0x2D
        int32 TelemetrySizeInKB{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34
        FString ConnectionAddress{}; // 0x38
        TArray<FWInstrumentedProfilerCategoryAvailability> Categories{}; // 0x48
        bool bBreakOnMismatchedZone{}; // 0x58
        uint8 padding_3[0x3]{}; // 0x59
        int32 TelemetryMaxThreadCount{}; // 0x5C
        int32 TelemetryMaxTimeSpanTrackCount{}; // 0x60
        bool bEnableContextSwitches{}; // 0x64
        bool bEnableMessages{}; // 0x65
        bool bEnableOutputDebugInfo{}; // 0x66
        bool bBreakOnWarning{}; // 0x67

        // Functions.
    };


}
