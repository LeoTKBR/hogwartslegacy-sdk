#ifndef UE4SS_SDK_GetCamera_HPP
#define UE4SS_SDK_GetCamera_HPP

struct FCalcViewInfo
{
    FPostProcessSettingsWeak PostProcessSettings;                                     // 0x0000 (size: 0x630)
    TWeakObjectPtr<class AActor> ViewActor;                                           // 0x0630 (size: 0x8)
    uint32 UniqueId;                                                                  // 0x0638 (size: 0x4)
    int32 PlayerIndex;                                                                // 0x063C (size: 0x4)
    int32 ViewIndex;                                                                  // 0x0640 (size: 0x4)
    FVector ViewLocation;                                                             // 0x0644 (size: 0xC)
    FRotator ViewRotation;                                                            // 0x0650 (size: 0xC)
    float FOV;                                                                        // 0x065C (size: 0x4)
    float DesiredFOV;                                                                 // 0x0660 (size: 0x4)
    float LastEyeAdaptationExposure;                                                  // 0x0664 (size: 0x4)
    float LastAverageSceneLuminance;                                                  // 0x0668 (size: 0x4)
    float PreExposure;                                                                // 0x066C (size: 0x4)
    uint32 FrameNumber;                                                               // 0x0670 (size: 0x4)
    EWorldCalcSceneViewType ViewType;                                                 // 0x0674 (size: 0x1)

}; // Size: 0x680

struct FPerWorldCalcViewInfo
{
    TMap<uint32, FCalcViewInfo> Views;                                                // 0x0000 (size: 0x50)

}; // Size: 0x50

struct FPostProcessSettingsObjects
{
    TWeakObjectPtr<class UTexture2D> BloomConvolutionTexture;                         // 0x0000 (size: 0x8)
    TWeakObjectPtr<class UTexture> BloomDirtMask;                                     // 0x0008 (size: 0x8)
    TWeakObjectPtr<class UTextureCube> AmbientCubemap;                                // 0x0010 (size: 0x8)
    TWeakObjectPtr<class UCurveFloat> AutoExposureBiasCurve;                          // 0x0018 (size: 0x8)
    TWeakObjectPtr<class UTexture> AutoExposureMeterMask;                             // 0x0020 (size: 0x8)
    TWeakObjectPtr<class UTexture> LensFlareBokehShape;                               // 0x0028 (size: 0x8)
    TWeakObjectPtr<class UTexture> ColorGradingLUT;                                   // 0x0030 (size: 0x8)

}; // Size: 0x38

struct FPostProcessSettingsWeak
{
    FPostProcessSettings PostProcessSettings;                                         // 0x0000 (size: 0x5F0)
    FPostProcessSettingsObjects PostProcessSettingsObjects;                           // 0x05F0 (size: 0x38)

}; // Size: 0x630

class UAllCalcViewInfo : public UObject
{
}; // Size: 0x78

#endif
