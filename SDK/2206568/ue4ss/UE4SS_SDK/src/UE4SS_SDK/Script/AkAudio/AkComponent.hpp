#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkExternalSourceInfo.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkGameObject.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/LatentActionInfo.hpp>
#include <UE4SS_SDK/Script/MasterTickThrottler/MasterTickThrottlerSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAkAuxBus;
    class UAkComponent;
    class UAkSwitchValue;
    class UAkTrigger;

    // Super Size: 0x240
    // Size: 0x620 (unaligned: 0x618, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UAkComponent : public WSDK::UAkGameObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x238
        bool bUseSpatialAudio{}; // 0x240
        uint8 padding_2[0x7]{}; // 0x241
        TEnumAsByte<ECollisionChannel> OcclusionCollisionChannel{}; // 0x248
        bool EnableSpotReflectors{}; // 0x249
        uint8 padding_3[0x2]{}; // 0x24A
        float OuterRadius{}; // 0x24C
        float InnerRadius{}; // 0x250
        uint8 padding_4[0x4]{}; // 0x254
        UAkAuxBus* EarlyReflectionAuxBus{}; // 0x258
        FString EarlyReflectionAuxBusName{}; // 0x260
        int32 EarlyReflectionOrder{}; // 0x270
        float EarlyReflectionBusSendGain{}; // 0x274
        float EarlyReflectionMaxPathLength{}; // 0x278
        float roomReverbAuxBusGain{}; // 0x27C
        int32 diffractionMaxEdges{}; // 0x280
        int32 diffractionMaxPaths{}; // 0x284
        float diffractionMaxPathLength{}; // 0x288
        bool DrawFirstOrderReflections{}; // 0x28C
        bool DrawSecondOrderReflections{}; // 0x28D
        bool DrawHigherOrderReflections{}; // 0x28E
        bool DrawDiffraction{}; // 0x28F
        bool StopWhenOwnerDestroyed{}; // 0x290
        uint8 padding_5[0x3]{}; // 0x291
        float AttenuationScalingFactor{}; // 0x294
        float OcclusionRefreshInterval{}; // 0x298
        uint8 padding_6[0x8C]{}; // 0x29C
        int32 OcclusionSecondaryTracePoints{}; // 0x328
        bool bSkipOcclusionCalculation{}; // 0x32C
        bool bSpawnedByAnimNotify{}; // 0x32D
        bool bUseReverbVolumes{}; // 0x32E
        uint8 padding_7[0x79]{}; // 0x32F
        bool bComputeDoppler{}; // 0x3A8
        uint8 padding_8[0x7]{}; // 0x3A9
        FMasterTickThrottlerSettings TickThrottlerSettings{}; // 0x3B0
        uint8 padding_9[0x1A0]{}; // 0x3D8
        TSet<UAkComponent*> Listeners{}; // 0x578
        TSet<UAkComponent*> Emitters{}; // 0x5C8

        // Functions.
        void UseReverbVolumes(bool inUseReverbVolumes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:UseReverbVolumes", 1)
            UE_COPY_PROPERTY_CUSTOM(inUseReverbVolumes, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UseEarlyReflections(UAkAuxBus* AuxBus, int32 Order, float BusSendGain, float MaxPathLength, bool SpotReflectors, FString& AuxBusName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:UseEarlyReflections", 40)
            UE_COPY_PROPERTY_CUSTOM(AuxBus, UAkAuxBus*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Order, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(BusSendGain, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SpotReflectors, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(AuxBusName, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetWantsOnUpdateTransform(bool bInWantsOnUpdateTranform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetWantsOnUpdateTransform", 1)
            UE_COPY_PROPERTY_CUSTOM(bInWantsOnUpdateTranform, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSwitchPropagating(UAkSwitchValue* SwitchValue, FString& SwitchGroup, FString& SwitchState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetSwitchPropagating", 40)
            UE_COPY_PROPERTY_CUSTOM(SwitchValue, UAkSwitchValue*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SwitchGroup, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SwitchState, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetSwitch(UAkSwitchValue* SwitchValue, FString& SwitchGroup, FString& SwitchState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetSwitch", 40)
            UE_COPY_PROPERTY_CUSTOM(SwitchValue, UAkSwitchValue*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SwitchGroup, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(SwitchState, FString, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetStopWhenOwnerDestroyed(bool bStopWhenOwnerDestroyed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetStopWhenOwnerDestroyed", 1)
            UE_COPY_PROPERTY_CUSTOM(bStopWhenOwnerDestroyed, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutputBusVolume(float BusVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetOutputBusVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(BusVolume, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetListeners(TArray<UAkComponent*>& Listeners)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetListeners", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Listeners, TArray<UAkComponent*>, 0x0)
        }
        void SetGameObjectRadius(float in_outerRadius, float in_innerRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetGameObjectRadius", 8)
            UE_COPY_PROPERTY_CUSTOM(in_outerRadius, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(in_innerRadius, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetEarlyReflectionsVolume(float SendVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetEarlyReflectionsVolume", 4)
            UE_COPY_PROPERTY_CUSTOM(SendVolume, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEarlyReflectionsAuxBus(FString& AuxBusName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetEarlyReflectionsAuxBus", 16)
            UE_COPY_PROPERTY_CUSTOM(AuxBusName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAttenuationScalingFactor(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:SetAttenuationScalingFactor", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PostTrigger(UAkTrigger* TriggerValue, FString& Trigger)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:PostTrigger", 24)
            UE_COPY_PROPERTY_CUSTOM(TriggerValue, UAkTrigger*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Trigger, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void PostAssociatedAkEventAndWaitForEndAsync(int32& PlayingID, TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:PostAssociatedAkEventAndWaitForEndAsync", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x18, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayingID, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x8)
        }
        int32 PostAssociatedAkEventAndWaitForEnd(TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:PostAssociatedAkEventAndWaitForEnd", 44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x10, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x28)
        }
        int32 PostAkEventByName(FString& in_EventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:PostAkEventByName", 20)
            UE_COPY_PROPERTY_CUSTOM(in_EventName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void PostAkEventAndWaitForEndAsync(UAkAudioEvent* AkEvent, int32& PlayingID, TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:PostAkEventAndWaitForEndAsync", 56)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x20, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x20, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PlayingID, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x10)
        }
        int32 PostAkEventAndWaitForEnd(UAkAudioEvent* AkEvent, FString& in_EventName, TArray<FAkExternalSourceInfo>& ExternalSources, FLatentActionInfo LatentInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:PostAkEventAndWaitForEnd", 68)
            UE_COPY_PROPERTY_CUSTOM(AkEvent, UAkAudioEvent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(in_EventName, FString, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.Linkage, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, LatentInfo.UUID, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, LatentInfo.ExecutionFunction, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UObject*, LatentInfo.CallbackTarget, 0x28, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ExternalSources, TArray<FAkExternalSourceInfo>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x40)
        }
        void OcclusionRefreshStackSetDefault(float RefreshInterval)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:OcclusionRefreshStackSetDefault", 4)
            UE_COPY_PROPERTY_CUSTOM(RefreshInterval, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OcclusionRefreshStackRemove(int32 StackHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:OcclusionRefreshStackRemove", 4)
            UE_COPY_PROPERTY_CUSTOM(StackHandle, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 OcclusionRefreshStackAdd(float RefreshInterval, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:OcclusionRefreshStackAdd", 12)
            UE_COPY_PROPERTY_CUSTOM(RefreshInterval, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void MasterTickThrottlerSetNoTickRadius(float NoTickRadiusMeters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:MasterTickThrottlerSetNoTickRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(NoTickRadiusMeters, float, 0x0)
            UE_CALL_FUNCTION()
        }
        float GetAttenuationRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkComponent:GetAttenuationRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };
    #pragma pack(pop)


}
