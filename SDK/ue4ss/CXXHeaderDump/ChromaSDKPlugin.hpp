#ifndef UE4SS_SDK_ChromaSDKPlugin_HPP
#define UE4SS_SDK_ChromaSDKPlugin_HPP

#include "ChromaSDKPlugin_enums.hpp"

struct FChromaSDKAppInfoType
{
    FString Title;                                                                    // 0x0000 (size: 0x10)
    FString Description;                                                              // 0x0010 (size: 0x10)
    FString Author_Name;                                                              // 0x0020 (size: 0x10)
    FString Author_Contact;                                                           // 0x0030 (size: 0x10)
    int32 SupportedDevice;                                                            // 0x0040 (size: 0x4)
    int32 Category;                                                                   // 0x0044 (size: 0x4)

}; // Size: 0x48

struct FChromaSDKColorFrame1D
{
    TArray<FLinearColor> Colors;                                                      // 0x0000 (size: 0x10)

}; // Size: 0x18

struct FChromaSDKColorFrame2D
{
    TArray<FChromaSDKColors> Colors;                                                  // 0x0000 (size: 0x10)

}; // Size: 0x18

struct FChromaSDKColors
{
    TArray<FLinearColor> Colors;                                                      // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FChromaSDKDeviceFrameIndex
{
    TArray<int32> FrameIndex;                                                         // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FChromaSDKDeviceInfoType
{
    TEnumAsByte<EChromaSDKCoreDeviceTypeEnum::Type> DeviceType;                       // 0x0000 (size: 0x1)
    int32 Connected;                                                                  // 0x0004 (size: 0x4)

}; // Size: 0x8

struct FChromaSDKEffectResult
{
    int32 Result;                                                                     // 0x0000 (size: 0x4)
    FChromaSDKGuid EffectId;                                                          // 0x0004 (size: 0x10)

}; // Size: 0x14

struct FChromaSDKGuid
{
}; // Size: 0x10

struct FChromaSDKScene
{
    TArray<FChromaSDKSceneEffect> Effects;                                            // 0x0000 (size: 0x10)

}; // Size: 0x10

struct FChromaSDKSceneEffect
{
    FString Animation;                                                                // 0x0000 (size: 0x10)
    bool State;                                                                       // 0x0010 (size: 0x1)
    int32 PrimaryColor;                                                               // 0x0014 (size: 0x4)
    int32 SecondaryColor;                                                             // 0x0018 (size: 0x4)
    int32 Speed;                                                                      // 0x001C (size: 0x4)
    TEnumAsByte<EChromaSDKSceneBlend::Type> Blend;                                    // 0x0020 (size: 0x1)
    TEnumAsByte<EChromaSDKSceneMode::Type> Mode;                                      // 0x0021 (size: 0x1)
    FChromaSDKDeviceFrameIndex FrameIndex;                                            // 0x0028 (size: 0x10)

}; // Size: 0x38

class UChromaSDKPluginBPLibrary : public UBlueprintFunctionLibrary
{

    void UsePreloadingName(FString animationName, bool Flag);
    void UsePreloading(int32 animationId, bool Flag);
    void UseIdleAnimations(bool Flag);
    void UseIdleAnimation(TEnumAsByte<EChromaSDKDeviceEnum::Type> device, bool Flag);
    void UseForwardChromaEvents(bool toggle);
    void UnloadAnimationName(FString animationName);
    void UnloadAnimation(const int32 animationId);
    void TrimStartFramesName(FString animationName, int32 NumberOfFrames);
    void TrimStartFrames(int32 animationId, int32 NumberOfFrames);
    void TrimFrameName(FString animationName, int32 frameId);
    void TrimFrame(int32 animationId, int32 frameId);
    void TrimEndFramesName(FString animationName, int32 lastFrameId);
    void TrimEndFrames(int32 animationId, int32 lastFrameId);
    void ToLinearColor(int32 colorParam);
    void ToBGR(const FLinearColor& colorParam);
    void SupportsStreaming();
    void SubtractNonZeroTargetAllKeysAllFramesOffsetName(FString sourceAnimationName, FString targetAnimationName, int32 Offset);
    void SubtractNonZeroTargetAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset);
    void SubtractNonZeroTargetAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void SubtractNonZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void SubtractNonZeroAllKeysName(FString sourceAnimationName, FString targetAnimationName, int32 frameId);
    void SubtractNonZeroAllKeysAllFramesOffsetName(FString sourceAnimationName, FString targetAnimationName, int32 Offset);
    void SubtractNonZeroAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset);
    void SubtractNonZeroAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void SubtractNonZeroAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void SubtractNonZeroAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId);
    void StreamWatchEnd();
    void StreamWatch(FString streamId, int32 Timestamp);
    void StreamSetFocus(FString streamFocus);
    void StreamReleaseShortcode(FString shortcode);
    void StreamGetStatusString(const TEnumAsByte<EChromaSDKStreamStatusEnum::Type> status);
    void StreamGetStatus();
    void StreamGetKey(FString shortcode);
    void StreamGetId(FString shortcode);
    void StreamGetFocus();
    void StreamGetAuthShortcode(FString Platform, FString Title);
    void StreamBroadcastEnd();
    void StreamBroadcast(FString streamId, FString streamKey);
    void StopAnimationType(TEnumAsByte<EChromaSDKDeviceEnum::Type> device);
    void StopAnimations(const TArray<FString>& animationNames);
    void StopAnimationComposite(FString animationName);
    void StopAnimation(FString animationName);
    void StopAll();
    void SetStaticColorAll(const FLinearColor& Color);
    void SetStaticColor(TEnumAsByte<EChromaSDKDeviceEnum::Type> device, const FLinearColor& Color);
    void SetMouseLedColor(TEnumAsByte<EChromaSDKMouseLed::Type> led, const FLinearColor& colorParam, TArray<FChromaSDKColors>& Colors);
    void SetKeysNonZeroColorName(FString animationName, const int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeysNonZeroColorAllFramesName(FString animationName, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeysNonZeroColorAllFrames(int32 animationId, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeysNonZeroColor(int32 animationId, int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeysColorRGBName(FString animationName, const int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue);
    void SetKeysColorRGB(int32 animationId, int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue);
    void SetKeysColorName(FString animationName, const int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeysColorAllFramesRGBName(FString animationName, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue);
    void SetKeysColorAllFramesRGB(int32 animationId, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue);
    void SetKeysColorAllFramesName(FString animationName, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeysColorAllFrames(int32 animationId, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeysColor(int32 animationId, int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, const FLinearColor& colorParam);
    void SetKeyRowColumnColorName(FString animationName, const int32 FrameIndex, const int32 Row, const int32 Column, const FLinearColor& colorParam);
    void SetKeyNonZeroColorName(FString animationName, const int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyNonZeroColorAllFramesName(FString animationName, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyNonZeroColorAllFrames(int32 animationId, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyNonZeroColor(int32 animationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyColorName(FString animationName, const int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyColorAllFramesName(FString animationName, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyColorAllFrames(int32 animationId, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyColor(int32 animationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam);
    void SetKeyboardKeyColor(TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, const FLinearColor& colorParam, TArray<FChromaSDKColors>& Colors);
    void SetIdleAnimationName(FString animationName);
    void SetEventName(FString Name);
    void SetCurrentFrameName(FString animationName, int32 frameId);
    void SetCurrentFrame(int32 animationId, int32 frameId);
    void SetChromaCustomFlagName(FString animationName, bool Flag);
    void SetChromaCustomColorAllFramesName(FString animationName);
    void ReverseAllFramesName(FString animationName);
    void ReverseAllFrames(int32 animationId);
    void ReduceFramesName(FString animationName, int32 N);
    void ReduceFrames(int32 animationId, int32 N);
    void PreviewFrameName(FString animationName, int32 frameId);
    void PreviewFrame(int32 animationId, int32 frameId);
    void PlayAnimations(const TArray<FString>& animationNames, bool loop);
    void PlayAnimationName(FString animationName, bool loop);
    void PlayAnimationComposite(FString animationName, bool loop);
    void PlayAnimation(FString animationName, bool loop);
    void OverrideFrameDurationName(FString animationName, float Duration);
    void OpenAnimationFromMemory(const TArray<uint8>& Data, FString animationName);
    void OffsetNonZeroColorsName(FString animationName, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void OffsetNonZeroColorsAllFramesName(FString animationName, int32 Red, int32 Green, int32 Blue);
    void OffsetNonZeroColorsAllFrames(int32 animationId, int32 Red, int32 Green, int32 Blue);
    void OffsetNonZeroColors(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void OffsetColorsName(FString animationName, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void OffsetColorsAllFramesName(FString animationName, int32 Red, int32 Green, int32 Blue);
    void OffsetColorsAllFrames(int32 animationId, int32 Red, int32 Green, int32 Blue);
    void OffsetColors(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void MultiplyTargetColorLerpAllFramesName(FString animationName, const FLinearColor& colorParam1, const FLinearColor& colorParam2);
    void MultiplyTargetColorLerpAllFrames(int32 animationId, const FLinearColor& colorParam1, const FLinearColor& colorParam2);
    void MultiplyNonZeroTargetColorLerpAllFramesName(FString animationName, const FLinearColor& colorParam1, const FLinearColor& colorParam2);
    void MultiplyNonZeroTargetColorLerpAllFrames(int32 animationId, const FLinearColor& colorParam1, const FLinearColor& colorParam2);
    void MultiplyIntensityRGBName(FString animationName, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void MultiplyIntensityRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void MultiplyIntensityName(FString animationName, int32 frameId, float Intensity);
    void MultiplyIntensityColorName(FString animationName, int32 frameId, const FLinearColor& colorParam);
    void MultiplyIntensityColorAllFramesName(FString animationName, const FLinearColor& colorParam);
    void MultiplyIntensityColorAllFrames(int32 animationId, const FLinearColor& colorParam);
    void MultiplyIntensityColor(int32 animationId, int32 frameId, const FLinearColor& colorParam);
    void MultiplyIntensityAllFramesRGBName(FString animationName, int32 Red, int32 Green, int32 Blue);
    void MultiplyIntensityAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue);
    void MultiplyIntensityAllFramesName(FString animationName, float Intensity);
    void MultiplyIntensityAllFrames(int32 animationId, float Intensity);
    void MultiplyIntensity(int32 animationId, int32 frameId, float Intensity);
    void MultiplyColorLerpAllFramesName(FString animationName, const FLinearColor& colorParam1, const FLinearColor& colorParam2);
    void MultiplyColorLerpAllFrames(int32 animationId, const FLinearColor& colorParam1, const FLinearColor& colorParam2);
    void MakeBlankFramesRGBName(FString animationName, int32 frameCount, float Duration, int32 Red, int32 Green, int32 Blue);
    void MakeBlankFramesRGB(int32 animationId, int32 frameCount, float Duration, int32 Red, int32 Green, int32 Blue);
    void MakeBlankFramesRandomName(FString animationName, int32 frameCount, float Duration);
    void MakeBlankFramesRandomBlackAndWhiteName(FString animationName, int32 frameCount, float Duration);
    void MakeBlankFramesRandomBlackAndWhite(int32 animationId, int32 frameCount, float Duration);
    void MakeBlankFramesRandom(int32 animationId, int32 frameCount, float Duration);
    void MakeBlankFramesName(FString animationName, int32 frameCount, float Duration, const FLinearColor& colorParam);
    void MakeBlankFrames(int32 animationId, int32 frameCount, float Duration, const FLinearColor& colorParam);
    void LoadAnimationName(FString animationName);
    void LoadAnimation(const int32 animationId);
    void LerpColorBGR(int32 From, int32 To, float T);
    void LerpColor(FLinearColor colorParam1, FLinearColor colorParam2, float T);
    void Lerp(float Start, float End, float amt);
    void IsPlatformWindows();
    void IsInitialized();
    void IsConnected(FChromaSDKDeviceInfoType& deviceInfoType);
    void IsAnimationTypePlaying(TEnumAsByte<EChromaSDKDeviceEnum::Type> device);
    void IsAnimationPlaying(FString animationName);
    void IsActive(bool& ACTIVE);
    void InvertColorsAllFramesName(FString animationName);
    void InvertColorsAllFrames(int32 animationId);
    void InsertFrameName(FString animationName, int32 sourceFrame, int32 targetFrame);
    void InsertFrame(int32 animationId, int32 sourceFrame, int32 targetFrame);
    void InsertDelayName(FString animationName, int32 frameId, int32 Delay);
    void InsertDelay(int32 animationId, int32 frameId, int32 Delay);
    void GetRGB(int32 Red, int32 Green, int32 Blue);
    void GetPlayingAnimationId(int32 Index);
    void GetPlayingAnimationCount();
    void GetMouseLedColor(TEnumAsByte<EChromaSDKMouseLed::Type> led, TArray<FChromaSDKColors>& Colors);
    void GetMaxRow(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device);
    void GetMaxLeds(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device);
    void GetMaxColumn(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device);
    void GetKeyColorName(FString animationName, const int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key);
    void GetKeyColor(int32 animationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key);
    void GetKeyboardRzKey(TEnumAsByte<EChromaSDKKeyboardKey::Type> Key);
    void GetKeyboardRazerKey(FKey Key);
    void GetKeyboardKeyColor(TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, TArray<FChromaSDKColors>& Colors);
    void GetFrameCountName(FString animationName);
    void GetFrameCount(const int32 animationId);
    void GetCurrentFrameName(FString animationName);
    void GetCurrentFrame(int32 animationId);
    void GetBGRInt(int32 Red, int32 Green, int32 Blue);
    void GetAnimationName(const int32 animationId);
    void GetAnimationIdByIndex(int32 Index);
    void GetAnimationId(FString animationName);
    void GetAnimationCount();
    void GetAnimation(FString animationName);
    void FillZeroColorRGBName(FString animationName, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void FillZeroColorRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void FillZeroColorName(FString animationName, int32 frameId, const FLinearColor& colorParam);
    void FillZeroColorAllFramesRGBName(FString animationName, int32 Red, int32 Green, int32 Blue);
    void FillZeroColorAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue);
    void FillZeroColorAllFramesName(FString animationName, const FLinearColor& colorParam);
    void FillZeroColorAllFrames(int32 animationId, const FLinearColor& colorParam);
    void FillZeroColor(int32 animationId, int32 frameId, const FLinearColor& colorParam);
    void FillThresholdRGBColorsAllFramesRGBName(FString animationName, int32 redThreshold, int32 greenThreshold, int32 blueThreshold, int32 Red, int32 Green, int32 Blue);
    void FillThresholdRGBColorsAllFramesRGB(int32 animationId, int32 redThreshold, int32 greenThreshold, int32 blueThreshold, int32 Red, int32 Green, int32 Blue);
    void FillThresholdColorsRGBName(FString animationName, int32 frameId, int32 Threshold, int32 Red, int32 Green, int32 Blue);
    void FillThresholdColorsRGB(int32 animationId, int32 frameId, int32 Threshold, int32 Red, int32 Green, int32 Blue);
    void FillThresholdColorsMinMaxAllFramesRGBName(FString animationName, int32 minThreshold, int32 minRed, int32 minGreen, int32 minBlue, int32 maxThreshold, int32 maxRed, int32 maxGreen, int32 maxBlue);
    void FillThresholdColorsMinMaxAllFramesRGB(int32 animationId, int32 minThreshold, int32 minRed, int32 minGreen, int32 minBlue, int32 maxThreshold, int32 maxRed, int32 maxGreen, int32 maxBlue);
    void FillThresholdColorsAllFramesRGBName(FString animationName, int32 Threshold, int32 Red, int32 Green, int32 Blue);
    void FillThresholdColorsAllFramesRGB(int32 animationId, int32 Threshold, int32 Red, int32 Green, int32 Blue);
    void FillThresholdColorsAllFramesName(FString animationName, int32 Threshold, const FLinearColor& colorParam);
    void FillThresholdColorsAllFrames(int32 animationId, int32 Threshold, const FLinearColor& colorParam);
    void FillRandomColorsName(FString animationName, int32 frameId);
    void FillRandomColorsBlackAndWhiteName(FString animationName, int32 frameId);
    void FillRandomColorsBlackAndWhiteAllFramesName(FString animationName);
    void FillRandomColorsBlackAndWhiteAllFrames(int32 animationId);
    void FillRandomColorsBlackAndWhite(int32 animationId, int32 frameId);
    void FillRandomColorsAllFramesName(FString animationName);
    void FillRandomColorsAllFrames(int32 animationId);
    void FillRandomColors(int32 animationId, int32 frameId);
    void FillNonZeroColorRGBName(FString animationName, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void FillNonZeroColorRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void FillNonZeroColorName(FString animationName, int32 frameId, const FLinearColor& colorParam);
    void FillNonZeroColorAllFramesRGBName(FString animationName, int32 Red, int32 Green, int32 Blue);
    void FillNonZeroColorAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue);
    void FillNonZeroColorAllFramesName(FString animationName, const FLinearColor& colorParam);
    void FillNonZeroColorAllFrames(int32 animationId, const FLinearColor& colorParam);
    void FillNonZeroColor(int32 animationId, int32 frameId, const FLinearColor& colorParam);
    void FillColorRGBName(FString animationName, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void FillColorRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue);
    void FillColorName(FString animationName, int32 frameId, const FLinearColor& colorParam);
    void FillColorAllFramesRGBName(FString animationName, int32 Red, int32 Green, int32 Blue);
    void FillColorAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue);
    void FillColorAllFramesName(FString animationName, const FLinearColor& colorParam);
    void FillColorAllFrames(int32 animationId, const FLinearColor& colorParam);
    void FillColor(int32 animationId, int32 frameId, const FLinearColor& colorParam);
    void FadeStartFramesName(FString animationName, int32 fade);
    void FadeStartFrames(int32 animationId, int32 fade);
    void FadeEndFramesName(FString animationName, int32 fade);
    void FadeEndFrames(int32 animationId, int32 fade);
    void DuplicateMirrorFramesName(FString animationName);
    void DuplicateMirrorFrames(int32 animationId);
    void DuplicateFramesName(FString animationName);
    void DuplicateFrames(int32 animationId);
    void DuplicateFirstFrameName(FString animationName, int32 frameCount);
    void DuplicateFirstFrame(int32 animationId, int32 frameCount);
    void CreateRandomColorsBlackAndWhite2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device);
    void CreateRandomColorsBlackAndWhite1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device);
    void CreateRandomColors2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device);
    void CreateRandomColors1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device);
    void CreateColors2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device);
    void CreateColors1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device);
    void CopyZeroTargetAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void CopyZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void CopyNonZeroTargetAllKeysName(FString sourceAnimationName, FString targetAnimationName, int32 frameId);
    void CopyNonZeroTargetAllKeysAllFramesOffsetName(FString sourceAnimationName, FString targetAnimationName, int32 Offset);
    void CopyNonZeroTargetAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset);
    void CopyNonZeroTargetAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void CopyNonZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void CopyNonZeroTargetAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId);
    void CopyNonZeroKeysColorName(FString sourceAnimationName, FString targetAnimationName, const int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyNonZeroKeysColorAllFramesName(FString sourceAnimationName, FString targetAnimationName, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyNonZeroKeysColorAllFrames(int32 sourceAnimationId, int32 targetAnimationId, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyNonZeroKeysColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyNonZeroKeyColorName(FString sourceAnimationName, FString targetAnimationName, const int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key);
    void CopyNonZeroKeyColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key);
    void CopyNonZeroAllKeysOffsetName(FString sourceAnimationName, FString targetAnimationName, int32 frameId, int32 Offset);
    void CopyNonZeroAllKeysOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId, int32 Offset);
    void CopyNonZeroAllKeysName(FString sourceAnimationName, FString targetAnimationName, int32 frameId);
    void CopyNonZeroAllKeysAllFramesOffsetName(FString sourceAnimationName, FString targetAnimationName, int32 Offset);
    void CopyNonZeroAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset);
    void CopyNonZeroAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void CopyNonZeroAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void CopyNonZeroAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId);
    void CopyKeysColorName(FString sourceAnimationName, FString targetAnimationName, const int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyKeysColorAllFramesName(FString sourceAnimationName, FString targetAnimationName, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyKeysColorAllFrames(int32 sourceAnimationId, int32 targetAnimationId, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyKeysColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, const TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys);
    void CopyKeyColorName(FString sourceAnimationName, FString targetAnimationName, const int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key);
    void CopyKeyColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key);
    void CopyAnimationName(FString sourceAnimationName, FString targetAnimationName);
    void CopyAnimation(int32 sourceAnimationId, FString targetAnimationName);
    void CopyAllKeysName(FString sourceAnimationName, FString targetAnimationName, int32 frameId);
    void CopyAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void CopyAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void CopyAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId);
    void CloseAnimationName(FString animationName);
    void CloseAnimation(const int32 animationId);
    void CloseAll();
    void ClearAnimationType(TEnumAsByte<EChromaSDKDeviceEnum::Type> device);
    void ClearAll();
    void ChromaSDKUnInit();
    void ChromaSDKSetEffect(const FChromaSDKGuid& EffectId);
    void ChromaSDKInitSDK(const FChromaSDKAppInfoType& appInfo);
    void ChromaSDKInit();
    void ChromaSDKDeleteEffect(const FChromaSDKGuid& EffectId);
    void ChromaSDKCreateEffectStatic(TEnumAsByte<EChromaSDKDeviceEnum::Type> device, const FLinearColor& colorParam);
    void ChromaSDKCreateEffectNone(TEnumAsByte<EChromaSDKDeviceEnum::Type> device);
    void ChromaSDKCreateEffectKeyboardCustom2D(const TArray<FChromaSDKColors>& Colors);
    void ChromaSDKCreateEffectCustom2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device, const TArray<FChromaSDKColors>& Colors);
    void ChromaSDKCreateEffectCustom1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device, const TArray<FLinearColor>& Colors);
    void AppendAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void AppendAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void AddNonZeroTargetAllKeysAllFramesOffsetName(FString sourceAnimationName, FString targetAnimationName, int32 Offset);
    void AddNonZeroTargetAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset);
    void AddNonZeroTargetAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void AddNonZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void AddNonZeroAllKeysName(FString sourceAnimationName, FString targetAnimationName, int32 frameId);
    void AddNonZeroAllKeysAllFramesOffsetName(FString sourceAnimationName, FString targetAnimationName, int32 Offset);
    void AddNonZeroAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset);
    void AddNonZeroAllKeysAllFramesName(FString sourceAnimationName, FString targetAnimationName);
    void AddNonZeroAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId);
    void AddNonZeroAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId);
}; // Size: 0x28

#endif
