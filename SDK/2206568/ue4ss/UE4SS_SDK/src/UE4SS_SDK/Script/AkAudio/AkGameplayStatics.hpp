#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkActionOnEventType.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkChannelConfiguration.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkChannelMask.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkExternalSourceInfo.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkMultiPositionType.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkOutputSettings.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkCurveInterpolation.hpp>
#include <UE4SS_SDK/Script/AkAudio/ERTPCValueType.hpp>
#include <UE4SS_SDK/Script/AkAudio/PanningRule.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EAttachLocation.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class UAkAudioBank;
    class UAkAudioEvent;
    class UAkAudioType;
    class UAkAuxBus;
    class UAkComponent;
    class UAkMediaAsset;
    class UAkPortalComponent;
    class UAkRtpc;
    class UAkStateValue;
    class UAkSwitchValue;
    class UAkTrigger;
    class UObject;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkGameplayStatics : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UseReverbVolumes(bool inUseReverbVolumes, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:UseReverbVolumes", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(inUseReverbVolumes, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UseEarlyReflections(AActor* Actor, UAkAuxBus* AuxBus, int32 Order, float BusSendGain, float MaxPathLength, bool SpotReflectors, FString& AuxBusName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:UseEarlyReflections", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AuxBus, UAkAuxBus*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Order, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(BusSendGain, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(SpotReflectors, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(AuxBusName, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnloadBankByName(FString& BankName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:UnloadBankByName", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(BankName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void UnloadBankAsync(UAkAudioBank* Bank, FScriptDelegate& BankUnloadedCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:UnloadBankAsync", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Bank, UAkAudioBank*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BankUnloadedCallback, FScriptDelegate, 0x8)
        }
        static void UnloadBank(UAkAudioBank* Bank, FString& BankName, FLatentActionInfo LatentInfo, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:UnloadBank", 56)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Bank, UAkAudioBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BankName, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x18, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopProfilerCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StopProfilerCapture", 0)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopOutputCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StopOutputCapture", 0)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAllAmbientSounds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StopAllAmbientSounds", 8)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StopAll", 0)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static void StopActor(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StopActor", 8)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartProfilerCapture(FString& Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StartProfilerCapture", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartOutputCapture(FString& Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StartOutputCapture", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void StartAllAmbientSounds(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:StartAllAmbientSounds", 8)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static UAkComponent* SpawnAkComponentAtLocation(UObject* WorldContextObject, UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation, bool AutoPost, FString& EventName, bool AutoDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SpawnAkComponentAtLocation", 80)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x8)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AutoPost, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(AutoDestroy, bool, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAkComponent*, 0x48)
        }
        static void SetSwitch(UAkSwitchValue* SwitchValue, AActor* Actor, FName SwitchGroup, FName SwitchState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetSwitch", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(SwitchValue, UAkSwitchValue*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SwitchGroup, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SwitchState, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetState(UAkStateValue* StateValue, FName stateGroup, FName State)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetState", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(StateValue, UAkStateValue*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(stateGroup, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(State, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSpeakerAngles(TArray<float>& SpeakerAngles, float HeightAngle, FString& DeviceShareset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetSpeakerAngles", 40)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(HeightAngle, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(DeviceShareset, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpeakerAngles, TArray<float>, 0x0)
        }
        static void SetRTPCValue(UAkRtpc* RTPCValue, float Value, int32 InterpolationTimeMs, AActor* Actor, FName RTPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetRTPCValue", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, UAkRtpc*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTimeMs, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RTPC, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetReflectionsOrder(int32 Order, bool RefreshPaths)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetReflectionsOrder", 5)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Order, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RefreshPaths, bool, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPortalToPortalObstruction(UAkPortalComponent* PortalComponent0, UAkPortalComponent* PortalComponent1, float ObstructionValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetPortalToPortalObstruction", 20)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(PortalComponent0, UAkPortalComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PortalComponent1, UAkPortalComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ObstructionValue, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPortalObstructionAndOcclusion(UAkPortalComponent* PortalComponent, float ObstructionValue, float OcclusionValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetPortalObstructionAndOcclusion", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(PortalComponent, UAkPortalComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ObstructionValue, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OcclusionValue, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetPanningRule(PanningRule PanRule)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetPanningRule", 1)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(PanRule, PanningRule, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetOutputBusVolume(float BusVolume, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetOutputBusVolume", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(BusVolume, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetOcclusionScalingFactor(float ScalingFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetOcclusionScalingFactor", 4)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(ScalingFactor, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetOcclusionRefreshInterval(float RefreshInterval, AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetOcclusionRefreshInterval", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(RefreshInterval, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMultiplePositions(UAkComponent* GameObjectAkComponent, TArray<FTransform> Positions, AkMultiPositionType MultiPositionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetMultiplePositions", 25)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(GameObjectAkComponent, UAkComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Positions, TArray<FTransform>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(MultiPositionType, AkMultiPositionType, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMultipleChannelMaskEmitterPositions(UAkComponent* GameObjectAkComponent, TArray<FAkChannelMask> ChannelMasks, TArray<FTransform> Positions, AkMultiPositionType MultiPositionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetMultipleChannelMaskEmitterPositions", 41)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(GameObjectAkComponent, UAkComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChannelMasks, TArray<FAkChannelMask>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Positions, TArray<FTransform>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MultiPositionType, AkMultiPositionType, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMultipleChannelEmitterPositions(UAkComponent* GameObjectAkComponent, TArray<AkChannelConfiguration> ChannelMasks, TArray<FTransform> Positions, AkMultiPositionType MultiPositionType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetMultipleChannelEmitterPositions", 41)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(GameObjectAkComponent, UAkComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChannelMasks, TArray<AkChannelConfiguration>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Positions, TArray<FTransform>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MultiPositionType, AkMultiPositionType, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetGameObjectToPortalObstruction(UAkComponent* GameObjectAkComponent, UAkPortalComponent* PortalComponent, float ObstructionValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetGameObjectToPortalObstruction", 20)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(GameObjectAkComponent, UAkComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PortalComponent, UAkPortalComponent*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ObstructionValue, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDefaultOcclusionRefreshInterval(AActor* Actor, float RefreshInterval)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetDefaultOcclusionRefreshInterval", 12)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RefreshInterval, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCurrentAudioCultureAsync(FString& AudioCulture, FScriptDelegate& Completed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetCurrentAudioCultureAsync", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AudioCulture, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Completed, FScriptDelegate, 0x10)
        }
        static void SetCurrentAudioCulture(FString& AudioCulture, FLatentActionInfo LatentInfo, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetCurrentAudioCulture", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AudioCulture, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x10, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetBusConfig(FString& BusName, AkChannelConfiguration ChannelConfiguration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:SetBusConfig", 17)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(BusName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChannelConfiguration, AkChannelConfiguration, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetRTPCValue(UAkRtpc* RTPCValue, int32 InterpolationTimeMs, AActor* Actor, FName RTPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:ResetRTPCValue", 32)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, UAkRtpc*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InterpolationTimeMs, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(RTPC, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ReplaceMainOutput(FAkOutputSettings& MainOutputSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:ReplaceMainOutput", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MainOutputSettings, FAkOutputSettings, 0x0)
        }
        static void RemoveOcclusionRefreshFromStack(AActor* Actor, int32 StackHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:RemoveOcclusionRefreshFromStack", 12)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StackHandle, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PostTrigger(UAkTrigger* TriggerValue, AActor* Actor, FName Trigger)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostTrigger", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(TriggerValue, UAkTrigger*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Trigger, FName, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PostEventByName(FString& EventName, AActor* Actor, bool bStopWhenAttachedToDestroyed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostEventByName", 25)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 PostEventAttached(UAkAudioEvent* AkEvent, AActor* Actor, FName AttachPointName, bool bStopWhenAttachedToDestroyed, FString& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostEventAttached", 52)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x30)
        }
        static void PostEventAtLocationByName(FString& EventName, FVector Location, FRotator Orientation, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostEventAtLocationByName", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x0)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x1C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x1C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x1C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 PostEventAtLocation(UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation, FString& EventName, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostEventAtLocation", 60)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_VECTOR(Location, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Pitch, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Yaw, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Orientation.Roll, 0x14, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x38)
        }
        static int32 PostEvent(UAkAudioEvent* AkEvent, AActor* Actor, int32 CallbackMask, FScriptDelegate& PostEventCallback, TArray<FAkExternalSourceInfo>& ExternalSources, bool bStopWhenAttachedToDestroyed, FString& EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostEvent", 84)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CallbackMask, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x40)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x50)
        }
        static void PostAndWaitForEndOfEventAsync(UAkAudioEvent* AkEvent, AActor* Actor, int32& PlayingID, bool bStopWhenAttachedToDestroyed, TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostAndWaitForEndOfEventAsync", 64)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x28, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayingID, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x18)
        }
        static int32 PostAndWaitForEndOfEvent(UAkAudioEvent* AkEvent, AActor* Actor, bool bStopWhenAttachedToDestroyed, TArray<FAkExternalSourceInfo>& ExternalSources, FString& EventName, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:PostAndWaitForEndOfEvent", 84)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenAttachedToDestroyed, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EventName, FString, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x38, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x50)
        }
        static void LoadInitBank()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:LoadInitBank", 0)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static void LoadBanks(TArray<UAkAudioBank*>& SoundBanks, bool SynchronizeSoundBanks)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:LoadBanks", 17)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(SynchronizeSoundBanks, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SoundBanks, TArray<UAkAudioBank*>, 0x0)
        }
        static void LoadBankByName(FString& BankName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:LoadBankByName", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(BankName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void LoadBankAsync(UAkAudioBank* Bank, FScriptDelegate& BankLoadedCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:LoadBankAsync", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Bank, UAkAudioBank*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BankLoadedCallback, FScriptDelegate, 0x8)
        }
        static void LoadBank(UAkAudioBank* Bank, FString& BankName, FLatentActionInfo LatentInfo, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:LoadBank", 56)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Bank, UAkAudioBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BankName, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x18, 0x10)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x30)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsGame(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:IsGame", 9)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsEditor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:IsEditor", 1)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void GetSpeakerAngles(TArray<float>& SpeakerAngles, float& HeightAngle, FString& DeviceShareset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetSpeakerAngles", 40)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(DeviceShareset, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SpeakerAngles, TArray<float>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(HeightAngle, float, 0x10)
        }
        static void GetRTPCValue(UAkRtpc* RTPCValue, int32 PlayingID, ERTPCValueType InputValueType, float& Value, ERTPCValueType& OutputValueType, AActor* Actor, FName RTPC)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetRTPCValue", 40)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(RTPCValue, UAkRtpc*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayingID, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InputValueType, ERTPCValueType, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(RTPC, FName, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutputValueType, ERTPCValueType, 0x14)
        }
        static float GetOcclusionScalingFactor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetOcclusionScalingFactor", 4)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static FString GetCurrentAudioCulture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetCurrentAudioCulture", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static TArray<FString> GetAvailableAudioCultures()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetAvailableAudioCultures", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static UObject* GetAkMediaAssetUserData(UAkMediaAsset* Instance, UClass* Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetAkMediaAssetUserData", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Instance, UAkMediaAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Type, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x10)
        }
        static UAkComponent* GetAkComponent(USceneComponent* AttachToComponent, bool& ComponentCreated, FName AttachPointName, FVector Location, TEnumAsByte<EAttachLocation::Type> LocationType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetAkComponent", 48)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AttachToComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0xC)
            UE_COPY_VECTOR(Location, 0x14)
            UE_COPY_PROPERTY_CUSTOM(LocationType, TEnumAsByte<EAttachLocation::Type>, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ComponentCreated, bool, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UAkComponent*, 0x28)
        }
        static UObject* GetAkAudioTypeUserData(UAkAudioType* Instance, UClass* Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:GetAkAudioTypeUserData", 24)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Instance, UAkAudioType*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Type, UClass*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UObject*, 0x10)
        }
        static void ExecuteActionOnPlayingID(AkActionOnEventType actionType, int32 PlayingID, int32 TransitionDuration, EAkCurveInterpolation FadeCurve)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:ExecuteActionOnPlayingID", 13)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(actionType, AkActionOnEventType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayingID, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(TransitionDuration, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FadeCurve, EAkCurveInterpolation, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ExecuteActionOnEvent(UAkAudioEvent* AkEvent, AkActionOnEventType actionType, AActor* Actor, int32 TransitionDuration, EAkCurveInterpolation FadeCurve, int32 PlayingID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:ExecuteActionOnEvent", 36)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(actionType, AkActionOnEventType, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(TransitionDuration, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(FadeCurve, EAkCurveInterpolation, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(PlayingID, int32, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearBanks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:ClearBanks", 0)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CancelEventCallback(FScriptDelegate& PostEventCallback)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:CancelEventCallback", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PostEventCallback, FScriptDelegate, 0x0)
        }
        static void AddOutputCaptureMarker(FString& MarkerText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:AddOutputCaptureMarker", 16)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(MarkerText, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 AddOcclusionRefreshToStack(AActor* Actor, float RefreshInterval, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkGameplayStatics:AddOcclusionRefreshToStack", 20)
            UE_SET_STATIC_SELF("/Script/AkAudio.Default__AkGameplayStatics")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RefreshInterval, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
    };


}
