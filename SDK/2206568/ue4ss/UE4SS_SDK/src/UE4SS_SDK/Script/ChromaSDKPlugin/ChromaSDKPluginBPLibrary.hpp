#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/ChromaSDKAppInfoType.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/ChromaSDKColors.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/ChromaSDKDeviceInfoType.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/ChromaSDKEffectResult.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/ChromaSDKGuid.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKDevice1DEnum.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKDevice2DEnum.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKDeviceEnum.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKKeyboardKey.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKMouseLed.hpp>
#include <UE4SS_SDK/Script/ChromaSDKPlugin/EChromaSDKStreamStatusEnum.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UChromaSDKPluginBPLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UsePreloadingName(FString& animationName, bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:UsePreloadingName", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UsePreloading(int32 animationId, bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:UsePreloading", 5)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UseIdleAnimations(bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:UseIdleAnimations", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UseIdleAnimation(TEnumAsByte<EChromaSDKDeviceEnum::Type> device, bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:UseIdleAnimation", 2)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDeviceEnum::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UseForwardChromaEvents(bool toggle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:UseForwardChromaEvents", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(toggle, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnloadAnimationName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:UnloadAnimationName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnloadAnimation(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:UnloadAnimation", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrimStartFramesName(FString& animationName, int32 NumberOfFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:TrimStartFramesName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumberOfFrames, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrimStartFrames(int32 animationId, int32 NumberOfFrames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:TrimStartFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NumberOfFrames, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrimFrameName(FString& animationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:TrimFrameName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrimFrame(int32 animationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:TrimFrame", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrimEndFramesName(FString& animationName, int32 lastFrameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:TrimEndFramesName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(lastFrameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void TrimEndFrames(int32 animationId, int32 lastFrameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:TrimEndFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(lastFrameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static FLinearColor ToLinearColor(int32 colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ToLinearColor", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(colorParam, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x4)
        }
        static int32 ToBGR(FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ToBGR", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static bool SupportsStreaming()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SupportsStreaming", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void SubtractNonZeroTargetAllKeysAllFramesOffsetName(FString& sourceAnimationName, FString& targetAnimationName, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroTargetAllKeysAllFramesOffsetName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroTargetAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroTargetAllKeysAllFramesOffset", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroTargetAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroTargetAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroTargetAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroAllKeysName(FString& sourceAnimationName, FString& targetAnimationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroAllKeysName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroAllKeysAllFramesOffsetName(FString& sourceAnimationName, FString& targetAnimationName, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroAllKeysAllFramesOffsetName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroAllKeysAllFramesOffset", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SubtractNonZeroAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SubtractNonZeroAllKeys", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StreamWatchEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamWatchEnd", 0)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void StreamWatch(FString& streamId, int32 Timestamp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamWatch", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(streamId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Timestamp, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool StreamSetFocus(FString& streamFocus)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamSetFocus", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(streamFocus, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool StreamReleaseShortcode(FString& shortcode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamReleaseShortcode", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(shortcode, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static FString StreamGetStatusString(TEnumAsByte<EChromaSDKStreamStatusEnum::Type> status)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamGetStatusString", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(status, TEnumAsByte<EChromaSDKStreamStatusEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static TEnumAsByte<EChromaSDKStreamStatusEnum::Type> StreamGetStatus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamGetStatus", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EChromaSDKStreamStatusEnum::Type>, 0x0)
        }
        static FString StreamGetKey(FString& shortcode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamGetKey", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(shortcode, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString StreamGetId(FString& shortcode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamGetId", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(shortcode, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString StreamGetFocus()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamGetFocus", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString StreamGetAuthShortcode(FString& Platform, FString& Title)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamGetAuthShortcode", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Platform, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x20)
        }
        static void StreamBroadcastEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamBroadcastEnd", 0)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void StreamBroadcast(FString& streamId, FString& streamKey)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StreamBroadcast", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(streamId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(streamKey, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAnimationType(TEnumAsByte<EChromaSDKDeviceEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StopAnimationType", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDeviceEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAnimations(TArray<FString>& animationNames)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StopAnimations", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(animationNames, TArray<FString>, 0x0)
        }
        static void StopAnimationComposite(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StopAnimationComposite", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAnimation(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StopAnimation", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:StopAll", 0)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStaticColorAll(FLinearColor& Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetStaticColorAll", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FLinearColor, 0x0)
        }
        static void SetStaticColor(TEnumAsByte<EChromaSDKDeviceEnum::Type> device, FLinearColor& Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetStaticColor", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDeviceEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Color, FLinearColor, 0x4)
        }
        static void SetMouseLedColor(TEnumAsByte<EChromaSDKMouseLed::Type> led, FLinearColor& colorParam, TArray<FChromaSDKColors>& Colors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetMouseLedColor", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(led, TEnumAsByte<EChromaSDKMouseLed::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Colors, TArray<FChromaSDKColors>, 0x18)
        }
        static void SetKeysNonZeroColorName(FString& animationName, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysNonZeroColorName", 56)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x28)
        }
        static void SetKeysNonZeroColorAllFramesName(FString& animationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysNonZeroColorAllFramesName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x20)
        }
        static void SetKeysNonZeroColorAllFrames(int32 animationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysNonZeroColorAllFrames", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x18)
        }
        static void SetKeysNonZeroColor(int32 animationId, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysNonZeroColor", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x18)
        }
        static void SetKeysColorRGBName(FString& animationName, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColorRGBName", 52)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x18)
        }
        static void SetKeysColorRGB(int32 animationId, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColorRGB", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
        }
        static void SetKeysColorName(FString& animationName, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColorName", 56)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x28)
        }
        static void SetKeysColorAllFramesRGBName(FString& animationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColorAllFramesRGBName", 44)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x10)
        }
        static void SetKeysColorAllFramesRGB(int32 animationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColorAllFramesRGB", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
        }
        static void SetKeysColorAllFramesName(FString& animationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColorAllFramesName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x20)
        }
        static void SetKeysColorAllFrames(int32 animationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColorAllFrames", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x18)
        }
        static void SetKeysColor(int32 animationId, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeysColor", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x18)
        }
        static void SetKeyRowColumnColorName(FString& animationName, int32 FrameIndex, int32 Row, int32 Column, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyRowColumnColorName", 44)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Row, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Column, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x1C)
        }
        static void SetKeyNonZeroColorName(FString& animationName, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyNonZeroColorName", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x18)
        }
        static void SetKeyNonZeroColorAllFramesName(FString& animationName, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyNonZeroColorAllFramesName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x14)
        }
        static void SetKeyNonZeroColorAllFrames(int32 animationId, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyNonZeroColorAllFrames", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x8)
        }
        static void SetKeyNonZeroColor(int32 animationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyNonZeroColor", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0xC)
        }
        static void SetKeyColorName(FString& animationName, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyColorName", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x18)
        }
        static void SetKeyColorAllFramesName(FString& animationName, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyColorAllFramesName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x14)
        }
        static void SetKeyColorAllFrames(int32 animationId, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyColorAllFrames", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x8)
        }
        static void SetKeyColor(int32 animationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyColor", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0xC)
        }
        static void SetKeyboardKeyColor(TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, FLinearColor& colorParam, TArray<FChromaSDKColors>& Colors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetKeyboardKeyColor", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Colors, TArray<FChromaSDKColors>, 0x18)
        }
        static void SetIdleAnimationName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetIdleAnimationName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 SetEventName(FString& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetEventName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static void SetCurrentFrameName(FString& animationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetCurrentFrameName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCurrentFrame(int32 animationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetCurrentFrame", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetChromaCustomFlagName(FString& animationName, bool Flag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetChromaCustomFlagName", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Flag, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetChromaCustomColorAllFramesName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:SetChromaCustomColorAllFramesName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReverseAllFramesName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ReverseAllFramesName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReverseAllFrames(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ReverseAllFrames", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReduceFramesName(FString& animationName, int32 N)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ReduceFramesName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(N, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReduceFrames(int32 animationId, int32 N)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ReduceFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(N, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PreviewFrameName(FString& animationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:PreviewFrameName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 PreviewFrame(int32 animationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:PreviewFrame", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static void PlayAnimations(TArray<FString>& animationNames, bool loop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:PlayAnimations", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(loop, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(animationNames, TArray<FString>, 0x0)
        }
        static void PlayAnimationName(FString& animationName, bool loop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:PlayAnimationName", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(loop, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayAnimationComposite(FString& animationName, bool loop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:PlayAnimationComposite", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(loop, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayAnimation(FString& animationName, bool loop)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:PlayAnimation", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(loop, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OverrideFrameDurationName(FString& animationName, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OverrideFrameDurationName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OpenAnimationFromMemory(TArray<uint8>& Data, FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OpenAnimationFromMemory", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Data, TArray<uint8>, 0x0)
        }
        static void OffsetNonZeroColorsName(FString& animationName, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetNonZeroColorsName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OffsetNonZeroColorsAllFramesName(FString& animationName, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetNonZeroColorsAllFramesName", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OffsetNonZeroColorsAllFrames(int32 animationId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetNonZeroColorsAllFrames", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OffsetNonZeroColors(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetNonZeroColors", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OffsetColorsName(FString& animationName, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetColorsName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OffsetColorsAllFramesName(FString& animationName, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetColorsAllFramesName", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OffsetColorsAllFrames(int32 animationId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetColorsAllFrames", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void OffsetColors(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:OffsetColors", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyTargetColorLerpAllFramesName(FString& animationName, FLinearColor& colorParam1, FLinearColor& colorParam2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyTargetColorLerpAllFramesName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam1, FLinearColor, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam2, FLinearColor, 0x20)
        }
        static void MultiplyTargetColorLerpAllFrames(int32 animationId, FLinearColor& colorParam1, FLinearColor& colorParam2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyTargetColorLerpAllFrames", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam1, FLinearColor, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam2, FLinearColor, 0x14)
        }
        static void MultiplyNonZeroTargetColorLerpAllFramesName(FString& animationName, FLinearColor& colorParam1, FLinearColor& colorParam2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyNonZeroTargetColorLerpAllFramesName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam1, FLinearColor, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam2, FLinearColor, 0x20)
        }
        static void MultiplyNonZeroTargetColorLerpAllFrames(int32 animationId, FLinearColor& colorParam1, FLinearColor& colorParam2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyNonZeroTargetColorLerpAllFrames", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam1, FLinearColor, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam2, FLinearColor, 0x14)
        }
        static void MultiplyIntensityRGBName(FString& animationName, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityRGBName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyIntensityRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityRGB", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyIntensityName(FString& animationName, int32 frameId, float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityName", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyIntensityColorName(FString& animationName, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityColorName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x14)
        }
        static void MultiplyIntensityColorAllFramesName(FString& animationName, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityColorAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x10)
        }
        static void MultiplyIntensityColorAllFrames(int32 animationId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityColorAllFrames", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x4)
        }
        static void MultiplyIntensityColor(int32 animationId, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityColor", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x8)
        }
        static void MultiplyIntensityAllFramesRGBName(FString& animationName, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityAllFramesRGBName", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyIntensityAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityAllFramesRGB", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyIntensityAllFramesName(FString& animationName, float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityAllFramesName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyIntensityAllFrames(int32 animationId, float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensityAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyIntensity(int32 animationId, int32 frameId, float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyIntensity", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MultiplyColorLerpAllFramesName(FString& animationName, FLinearColor& colorParam1, FLinearColor& colorParam2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyColorLerpAllFramesName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam1, FLinearColor, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam2, FLinearColor, 0x20)
        }
        static void MultiplyColorLerpAllFrames(int32 animationId, FLinearColor& colorParam1, FLinearColor& colorParam2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MultiplyColorLerpAllFrames", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam1, FLinearColor, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam2, FLinearColor, 0x14)
        }
        static void MakeBlankFramesRGBName(FString& animationName, int32 frameCount, float Duration, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFramesRGBName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MakeBlankFramesRGB(int32 animationId, int32 frameCount, float Duration, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFramesRGB", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MakeBlankFramesRandomName(FString& animationName, int32 frameCount, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFramesRandomName", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MakeBlankFramesRandomBlackAndWhiteName(FString& animationName, int32 frameCount, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFramesRandomBlackAndWhiteName", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MakeBlankFramesRandomBlackAndWhite(int32 animationId, int32 frameCount, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFramesRandomBlackAndWhite", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MakeBlankFramesRandom(int32 animationId, int32 frameCount, float Duration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFramesRandom", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void MakeBlankFramesName(FString& animationName, int32 frameCount, float Duration, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFramesName", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x18)
        }
        static void MakeBlankFrames(int32 animationId, int32 frameCount, float Duration, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:MakeBlankFrames", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0xC)
        }
        static void LoadAnimationName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:LoadAnimationName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LoadAnimation(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:LoadAnimation", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 LerpColorBGR(int32 From, int32 To, float T)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:LerpColorBGR", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(From, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(To, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(T, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static FLinearColor LerpColor(FLinearColor colorParam1, FLinearColor colorParam2, float T)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:LerpColor", 52)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam1.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam1.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam1.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam1.A, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam2.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam2.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam2.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, colorParam2.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(T, float, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x24)
        }
        static float Lerp(float Start, float End, float amt)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:Lerp", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Start, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(End, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(amt, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0xC)
        }
        static bool IsPlatformWindows()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:IsPlatformWindows", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:IsInitialized", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static int32 IsConnected(FChromaSDKDeviceInfoType& deviceInfoType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:IsConnected", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(deviceInfoType, FChromaSDKDeviceInfoType, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        static bool IsAnimationTypePlaying(TEnumAsByte<EChromaSDKDeviceEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:IsAnimationTypePlaying", 2)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDeviceEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        static bool IsAnimationPlaying(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:IsAnimationPlaying", 17)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static int32 IsActive(bool& ACTIVE)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:IsActive", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ACTIVE, bool, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static void InvertColorsAllFramesName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:InvertColorsAllFramesName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void InvertColorsAllFrames(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:InvertColorsAllFrames", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void InsertFrameName(FString& animationName, int32 sourceFrame, int32 targetFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:InsertFrameName", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(sourceFrame, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(targetFrame, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void InsertFrame(int32 animationId, int32 sourceFrame, int32 targetFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:InsertFrame", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(sourceFrame, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(targetFrame, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void InsertDelayName(FString& animationName, int32 frameId, int32 Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:InsertDelayName", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Delay, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void InsertDelay(int32 animationId, int32 frameId, int32 Delay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:InsertDelay", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Delay, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static FLinearColor GetRGB(int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetRGB", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0xC)
        }
        static int32 GetPlayingAnimationId(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetPlayingAnimationId", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 GetPlayingAnimationCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetPlayingAnimationCount", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static FLinearColor GetMouseLedColor(TEnumAsByte<EChromaSDKMouseLed::Type> led, TArray<FChromaSDKColors>& Colors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetMouseLedColor", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(led, TEnumAsByte<EChromaSDKMouseLed::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Colors, TArray<FChromaSDKColors>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x18)
        }
        static int32 GetMaxRow(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetMaxRow", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice2DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 GetMaxLeds(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetMaxLeds", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice1DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 GetMaxColumn(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetMaxColumn", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice2DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static FLinearColor GetKeyColorName(FString& animationName, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetKeyColorName", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x18)
        }
        static FLinearColor GetKeyColor(int32 animationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetKeyColor", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0xC)
        }
        static int32 GetKeyboardRzKey(TEnumAsByte<EChromaSDKKeyboardKey::Type> Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetKeyboardRzKey", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static TEnumAsByte<EChromaSDKKeyboardKey::Type> GetKeyboardRazerKey(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetKeyboardRazerKey", 25)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x18)
        }
        static FLinearColor GetKeyboardKeyColor(TEnumAsByte<EChromaSDKKeyboardKey::Type> Key, TArray<FChromaSDKColors>& Colors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetKeyboardKeyColor", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Colors, TArray<FChromaSDKColors>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x18)
        }
        static int32 GetFrameCountName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetFrameCountName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 GetFrameCount(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetFrameCount", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 GetCurrentFrameName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetCurrentFrameName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 GetCurrentFrame(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetCurrentFrame", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 GetBGRInt(int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetBGRInt", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        static FString GetAnimationName(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetAnimationName", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static int32 GetAnimationIdByIndex(int32 Index)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetAnimationIdByIndex", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        static int32 GetAnimationId(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetAnimationId", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 GetAnimationCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetAnimationCount", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetAnimation(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:GetAnimation", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static void FillZeroColorRGBName(FString& animationName, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColorRGBName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillZeroColorRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColorRGB", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillZeroColorName(FString& animationName, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColorName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x14)
        }
        static void FillZeroColorAllFramesRGBName(FString& animationName, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColorAllFramesRGBName", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillZeroColorAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColorAllFramesRGB", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillZeroColorAllFramesName(FString& animationName, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColorAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x10)
        }
        static void FillZeroColorAllFrames(int32 animationId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColorAllFrames", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x4)
        }
        static void FillZeroColor(int32 animationId, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillZeroColor", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x8)
        }
        static void FillThresholdRGBColorsAllFramesRGBName(FString& animationName, int32 redThreshold, int32 greenThreshold, int32 blueThreshold, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdRGBColorsAllFramesRGBName", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(redThreshold, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(greenThreshold, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(blueThreshold, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdRGBColorsAllFramesRGB(int32 animationId, int32 redThreshold, int32 greenThreshold, int32 blueThreshold, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdRGBColorsAllFramesRGB", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(redThreshold, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(greenThreshold, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(blueThreshold, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdColorsRGBName(FString& animationName, int32 frameId, int32 Threshold, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsRGBName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Threshold, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdColorsRGB(int32 animationId, int32 frameId, int32 Threshold, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsRGB", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Threshold, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdColorsMinMaxAllFramesRGBName(FString& animationName, int32 minThreshold, int32 minRed, int32 minGreen, int32 minBlue, int32 maxThreshold, int32 maxRed, int32 maxGreen, int32 maxBlue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsMinMaxAllFramesRGBName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(minThreshold, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(minRed, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(minGreen, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(minBlue, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(maxThreshold, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(maxRed, int32, 0x24)
            UE_COPY_PROPERTY_CUSTOM(maxGreen, int32, 0x28)
            UE_COPY_PROPERTY_CUSTOM(maxBlue, int32, 0x2C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdColorsMinMaxAllFramesRGB(int32 animationId, int32 minThreshold, int32 minRed, int32 minGreen, int32 minBlue, int32 maxThreshold, int32 maxRed, int32 maxGreen, int32 maxBlue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsMinMaxAllFramesRGB", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(minThreshold, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(minRed, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(minGreen, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(minBlue, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(maxThreshold, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(maxRed, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(maxGreen, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(maxBlue, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdColorsAllFramesRGBName(FString& animationName, int32 Threshold, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsAllFramesRGBName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Threshold, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdColorsAllFramesRGB(int32 animationId, int32 Threshold, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsAllFramesRGB", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Threshold, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillThresholdColorsAllFramesName(FString& animationName, int32 Threshold, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsAllFramesName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Threshold, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x14)
        }
        static void FillThresholdColorsAllFrames(int32 animationId, int32 Threshold, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillThresholdColorsAllFrames", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Threshold, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x8)
        }
        static void FillRandomColorsName(FString& animationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColorsName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillRandomColorsBlackAndWhiteName(FString& animationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColorsBlackAndWhiteName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillRandomColorsBlackAndWhiteAllFramesName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColorsBlackAndWhiteAllFramesName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillRandomColorsBlackAndWhiteAllFrames(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColorsBlackAndWhiteAllFrames", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillRandomColorsBlackAndWhite(int32 animationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColorsBlackAndWhite", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillRandomColorsAllFramesName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColorsAllFramesName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillRandomColorsAllFrames(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColorsAllFrames", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillRandomColors(int32 animationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillRandomColors", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillNonZeroColorRGBName(FString& animationName, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColorRGBName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillNonZeroColorRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColorRGB", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillNonZeroColorName(FString& animationName, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColorName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x14)
        }
        static void FillNonZeroColorAllFramesRGBName(FString& animationName, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColorAllFramesRGBName", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillNonZeroColorAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColorAllFramesRGB", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillNonZeroColorAllFramesName(FString& animationName, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColorAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x10)
        }
        static void FillNonZeroColorAllFrames(int32 animationId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColorAllFrames", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x4)
        }
        static void FillNonZeroColor(int32 animationId, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillNonZeroColor", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x8)
        }
        static void FillColorRGBName(FString& animationName, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColorRGBName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x1C)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillColorRGB(int32 animationId, int32 frameId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColorRGB", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillColorName(FString& animationName, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColorName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x14)
        }
        static void FillColorAllFramesRGBName(FString& animationName, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColorAllFramesRGBName", 28)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillColorAllFramesRGB(int32 animationId, int32 Red, int32 Green, int32 Blue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColorAllFramesRGB", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Red, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Green, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Blue, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FillColorAllFramesName(FString& animationName, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColorAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x10)
        }
        static void FillColorAllFrames(int32 animationId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColorAllFrames", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x4)
        }
        static void FillColor(int32 animationId, int32 frameId, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FillColor", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x8)
        }
        static void FadeStartFramesName(FString& animationName, int32 fade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FadeStartFramesName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fade, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FadeStartFrames(int32 animationId, int32 fade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FadeStartFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fade, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FadeEndFramesName(FString& animationName, int32 fade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FadeEndFramesName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fade, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void FadeEndFrames(int32 animationId, int32 fade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:FadeEndFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fade, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DuplicateMirrorFramesName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:DuplicateMirrorFramesName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DuplicateMirrorFrames(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:DuplicateMirrorFrames", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DuplicateFramesName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:DuplicateFramesName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DuplicateFrames(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:DuplicateFrames", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DuplicateFirstFrameName(FString& animationName, int32 frameCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:DuplicateFirstFrameName", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DuplicateFirstFrame(int32 animationId, int32 frameCount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:DuplicateFirstFrame", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(frameCount, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static TArray<FChromaSDKColors> CreateRandomColorsBlackAndWhite2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CreateRandomColorsBlackAndWhite2D", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice2DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FChromaSDKColors>, 0x8)
        }
        static TArray<FLinearColor> CreateRandomColorsBlackAndWhite1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CreateRandomColorsBlackAndWhite1D", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice1DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLinearColor>, 0x8)
        }
        static TArray<FChromaSDKColors> CreateRandomColors2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CreateRandomColors2D", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice2DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FChromaSDKColors>, 0x8)
        }
        static TArray<FLinearColor> CreateRandomColors1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CreateRandomColors1D", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice1DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLinearColor>, 0x8)
        }
        static TArray<FChromaSDKColors> CreateColors2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CreateColors2D", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice2DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FChromaSDKColors>, 0x8)
        }
        static TArray<FLinearColor> CreateColors1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CreateColors1D", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice1DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FLinearColor>, 0x8)
        }
        static void CopyZeroTargetAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyZeroTargetAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyZeroTargetAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroTargetAllKeysName(FString& sourceAnimationName, FString& targetAnimationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroTargetAllKeysName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroTargetAllKeysAllFramesOffsetName(FString& sourceAnimationName, FString& targetAnimationName, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroTargetAllKeysAllFramesOffsetName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroTargetAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroTargetAllKeysAllFramesOffset", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroTargetAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroTargetAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroTargetAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroTargetAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroTargetAllKeys", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroKeysColorName(FString& sourceAnimationName, FString& targetAnimationName, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroKeysColorName", 56)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x28)
        }
        static void CopyNonZeroKeysColorAllFramesName(FString& sourceAnimationName, FString& targetAnimationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroKeysColorAllFramesName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x20)
        }
        static void CopyNonZeroKeysColorAllFrames(int32 sourceAnimationId, int32 targetAnimationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroKeysColorAllFrames", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
        }
        static void CopyNonZeroKeysColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroKeysColor", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x10)
        }
        static void CopyNonZeroKeyColorName(FString& sourceAnimationName, FString& targetAnimationName, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroKeyColorName", 37)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroKeyColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroKeyColor", 13)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeysOffsetName(FString& sourceAnimationName, FString& targetAnimationName, int32 frameId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeysOffsetName", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeysOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeysOffset", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeysName(FString& sourceAnimationName, FString& targetAnimationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeysName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeysAllFramesOffsetName(FString& sourceAnimationName, FString& targetAnimationName, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeysAllFramesOffsetName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeysAllFramesOffset", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyNonZeroAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyNonZeroAllKeys", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyKeysColorName(FString& sourceAnimationName, FString& targetAnimationName, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyKeysColorName", 56)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x28)
        }
        static void CopyKeysColorAllFramesName(FString& sourceAnimationName, FString& targetAnimationName, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyKeysColorAllFramesName", 48)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x20)
        }
        static void CopyKeysColorAllFrames(int32 sourceAnimationId, int32 targetAnimationId, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyKeysColorAllFrames", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x8)
        }
        static void CopyKeysColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>& Keys)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyKeysColor", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Keys, TArray<TEnumAsByte<EChromaSDKKeyboardKey::Type>>, 0x10)
        }
        static void CopyKeyColorName(FString& sourceAnimationName, FString& targetAnimationName, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyKeyColorName", 37)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0x24)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyKeyColor(int32 sourceAnimationId, int32 targetAnimationId, int32 FrameIndex, TEnumAsByte<EChromaSDKKeyboardKey::Type> Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyKeyColor", 13)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(FrameIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Key, TEnumAsByte<EChromaSDKKeyboardKey::Type>, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyAnimationName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyAnimationName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyAnimation(int32 sourceAnimationId, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyAnimation", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyAllKeysName(FString& sourceAnimationName, FString& targetAnimationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyAllKeysName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CopyAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CopyAllKeys", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CloseAnimationName(FString& animationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CloseAnimationName", 16)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CloseAnimation(int32 animationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CloseAnimation", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(animationId, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CloseAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:CloseAll", 0)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearAnimationType(TEnumAsByte<EChromaSDKDeviceEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ClearAnimationType", 1)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDeviceEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ClearAll", 0)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 ChromaSDKUnInit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKUnInit", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 ChromaSDKSetEffect(FChromaSDKGuid& EffectId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKSetEffect", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EffectId, FChromaSDKGuid, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static int32 ChromaSDKInitSDK(FChromaSDKAppInfoType& appInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKInitSDK", 76)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(appInfo, FChromaSDKAppInfoType, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x48)
        }
        static int32 ChromaSDKInit()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKInit", 4)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 ChromaSDKDeleteEffect(FChromaSDKGuid& EffectId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKDeleteEffect", 20)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EffectId, FChromaSDKGuid, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static FChromaSDKEffectResult ChromaSDKCreateEffectStatic(TEnumAsByte<EChromaSDKDeviceEnum::Type> device, FLinearColor& colorParam)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKCreateEffectStatic", 40)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDeviceEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(colorParam, FLinearColor, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(FChromaSDKEffectResult, 0x14)
        }
        static FChromaSDKEffectResult ChromaSDKCreateEffectNone(TEnumAsByte<EChromaSDKDeviceEnum::Type> device)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKCreateEffectNone", 24)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDeviceEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FChromaSDKEffectResult, 0x4)
        }
        static FChromaSDKEffectResult ChromaSDKCreateEffectKeyboardCustom2D(TArray<FChromaSDKColors>& Colors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKCreateEffectKeyboardCustom2D", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Colors, TArray<FChromaSDKColors>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FChromaSDKEffectResult, 0x10)
        }
        static FChromaSDKEffectResult ChromaSDKCreateEffectCustom2D(TEnumAsByte<EChromaSDKDevice2DEnum::Type> device, TArray<FChromaSDKColors>& Colors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKCreateEffectCustom2D", 44)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice2DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Colors, TArray<FChromaSDKColors>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FChromaSDKEffectResult, 0x18)
        }
        static FChromaSDKEffectResult ChromaSDKCreateEffectCustom1D(TEnumAsByte<EChromaSDKDevice1DEnum::Type> device, TArray<FLinearColor>& Colors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:ChromaSDKCreateEffectCustom1D", 44)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(device, TEnumAsByte<EChromaSDKDevice1DEnum::Type>, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Colors, TArray<FLinearColor>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(FChromaSDKEffectResult, 0x18)
        }
        static void AppendAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AppendAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AppendAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AppendAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroTargetAllKeysAllFramesOffsetName(FString& sourceAnimationName, FString& targetAnimationName, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroTargetAllKeysAllFramesOffsetName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroTargetAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroTargetAllKeysAllFramesOffset", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroTargetAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroTargetAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroTargetAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroTargetAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroAllKeysName(FString& sourceAnimationName, FString& targetAnimationName, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroAllKeysName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroAllKeysAllFramesOffsetName(FString& sourceAnimationName, FString& targetAnimationName, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroAllKeysAllFramesOffsetName", 36)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroAllKeysAllFramesOffset(int32 sourceAnimationId, int32 targetAnimationId, int32 Offset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroAllKeysAllFramesOffset", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Offset, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroAllKeysAllFramesName(FString& sourceAnimationName, FString& targetAnimationName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroAllKeysAllFramesName", 32)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationName, FString, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroAllKeysAllFrames(int32 sourceAnimationId, int32 targetAnimationId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroAllKeysAllFrames", 8)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void AddNonZeroAllKeys(int32 sourceAnimationId, int32 targetAnimationId, int32 frameId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ChromaSDKPlugin.ChromaSDKPluginBPLibrary:AddNonZeroAllKeys", 12)
            UE_SET_STATIC_SELF("/Script/ChromaSDKPlugin.Default__ChromaSDKPluginBPLibrary")
            UE_COPY_PROPERTY_CUSTOM(sourceAnimationId, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(targetAnimationId, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(frameId, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
