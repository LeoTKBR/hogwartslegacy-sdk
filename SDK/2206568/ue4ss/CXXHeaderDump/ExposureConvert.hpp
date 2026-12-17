#ifndef UE4SS_SDK_ExposureConvert_HPP
#define UE4SS_SDK_ExposureConvert_HPP

#include "ExposureConvert_enums.hpp"

struct FLastRenderedExposure
{
    float AutoExposureEV100;                                                          // 0x0000 (size: 0x4)
    float AverageViewLuminanceEV100;                                                  // 0x0004 (size: 0x4)
    float AverageLuminanceEV100;                                                      // 0x0008 (size: 0x4)
    int64 FrameNumber;                                                                // 0x0010 (size: 0x8)
    bool bValid;                                                                      // 0x0018 (size: 0x1)

}; // Size: 0x20

struct FLastRenderedExposureFilterTimeConstants
{
    float AutoExposure;                                                               // 0x0000 (size: 0x4)
    float AverageLuminance;                                                           // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FLastRenderedExposurePair
{
    FLastRenderedExposure Current;                                                    // 0x0000 (size: 0x20)
    FLastRenderedExposure Filtered;                                                   // 0x0020 (size: 0x20)
    FLastRenderedExposureRunningAverage History;                                      // 0x0040 (size: 0x28)

}; // Size: 0x68

struct FLastRenderedExposureRunningAverage
{
    FLastRenderedExposure Average;                                                    // 0x0000 (size: 0x20)
    int32 Samples;                                                                    // 0x0020 (size: 0x4)
    int32 TotalSamples;                                                               // 0x0024 (size: 0x4)

}; // Size: 0x28

struct FLastRenderedExposureUnreal
{
    float AutoExposure;                                                               // 0x0000 (size: 0x4)
    float AverageViewLuminance;                                                       // 0x0004 (size: 0x4)
    float AverageLuminance;                                                           // 0x0008 (size: 0x4)
    float AverageBrightness;                                                          // 0x000C (size: 0x4)

}; // Size: 0x10

struct FLastRenderedExposureWithExpiration : public FLastRenderedExposure
{
    int64 MaxAge;                                                                     // 0x0020 (size: 0x8)

}; // Size: 0x28

struct FPostProcessExposureValues
{
    float AutoExposureMinBrightness;                                                  // 0x0008 (size: 0x4)
    float AutoExposureMaxBrightness;                                                  // 0x000C (size: 0x4)
    float AutoExposureBiasBase;                                                       // 0x0010 (size: 0x4)
    float AutoExposureBiasVFX;                                                        // 0x0014 (size: 0x4)
    class UCurveFloat* AutoExposureBiasCurve;                                         // 0x0018 (size: 0x8)
    float AutoExposureSpeedUp;                                                        // 0x0020 (size: 0x4)
    float AutoExposureSpeedDown;                                                      // 0x0024 (size: 0x4)
    float HistogramLogMin;                                                            // 0x0028 (size: 0x4)
    float HistogramLogMax;                                                            // 0x002C (size: 0x4)
    float BloomIntensity;                                                             // 0x0030 (size: 0x4)
    float BloomThreshold;                                                             // 0x0034 (size: 0x4)
    class UTexture* AutoExposureMeterMask;                                            // 0x0038 (size: 0x8)

}; // Size: 0x40

struct FPostProcessExposureValuesEV100 : public FPostProcessExposureValues
{
}; // Size: 0x40

struct FPostProcessExposureValuesEV100FinalBias : public FPostProcessExposureValuesEV100
{
    float AutoExposureCurveBias;                                                      // 0x0040 (size: 0x4)

}; // Size: 0x48

struct FPostProcessExposureValuesUnitless : public FPostProcessExposureValues
{
}; // Size: 0x40

struct FPostProcessExposureValuesUnreal : public FPostProcessExposureValues
{
}; // Size: 0x40

#endif
