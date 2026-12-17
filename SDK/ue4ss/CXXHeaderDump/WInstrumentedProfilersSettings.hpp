#ifndef UE4SS_SDK_WInstrumentedProfilersSettings_HPP
#define UE4SS_SDK_WInstrumentedProfilersSettings_HPP

#include "WInstrumentedProfilersSettings_enums.hpp"

struct FWInstrumentedProfilerCategoryAvailability
{
    EWInstrumentedProfilerCategorySettings Category;                                  // 0x0000 (size: 0x4)
    EWInstrumentedProfilerAvailabilitySettings Availability;                          // 0x0004 (size: 0x4)

}; // Size: 0x8

class UWExternalProfilersSettings : public UObject
{
    EWInstrumentedProfilerAutomatedResumeSettings AutomatedResume;                    // 0x0028 (size: 0x4)
    TArray<FWInstrumentedProfilerCategoryAvailability> Categories;                    // 0x0030 (size: 0x10)

}; // Size: 0x40

class UWTelemetrySettings : public UObject
{
    EWInstrumentedProfilerAutomatedResumeSettings AutomatedResume;                    // 0x0028 (size: 0x4)
    bool bEnableTelemetry;                                                            // 0x002C (size: 0x1)
    int32 TelemetrySizeInKB;                                                          // 0x0030 (size: 0x4)
    FString ConnectionAddress;                                                        // 0x0038 (size: 0x10)
    TArray<FWInstrumentedProfilerCategoryAvailability> Categories;                    // 0x0048 (size: 0x10)
    bool bBreakOnMismatchedZone;                                                      // 0x0058 (size: 0x1)
    int32 TelemetryMaxThreadCount;                                                    // 0x005C (size: 0x4)
    int32 TelemetryMaxTimeSpanTrackCount;                                             // 0x0060 (size: 0x4)
    bool bEnableContextSwitches;                                                      // 0x0064 (size: 0x1)
    bool bEnableMessages;                                                             // 0x0065 (size: 0x1)
    bool bEnableOutputDebugInfo;                                                      // 0x0066 (size: 0x1)
    bool bBreakOnWarning;                                                             // 0x0067 (size: 0x1)

}; // Size: 0x68

#endif
