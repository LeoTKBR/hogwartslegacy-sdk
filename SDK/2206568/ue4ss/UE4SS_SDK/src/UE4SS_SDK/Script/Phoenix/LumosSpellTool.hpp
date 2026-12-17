#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/ChannelingSpellTool.hpp>
#include <UE4SS_SDK/Script/Phoenix/LumosLevelData.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ALumosEmberActor;
    class UAkAudioEvent;
    class ULumosScalabilitySettingsAsset;
    class UObject;

    // Super Size: 0x960
    // Size: 0xA58 (unaligned: 0xA58, alignment: 0x8)
    class RC_UE4SS_SDK_API ALumosSpellTool : public WSDK::AChannelingSpellTool
    {
    public:
        // Properties.
        TArray<FLumosLevelData> LevelDataArray{}; // 0x960
        TSubclassOf<AActor> LumosActorClass{}; // 0x970
        ULumosScalabilitySettingsAsset* LumosScalabilitySettings{}; // 0x978
        TArray<AActor*> IgnoreActorList{}; // 0x980
        float ObjectNearVolume{}; // 0x990
        float ObjectNearTime{}; // 0x994
        int32 InterpTimeMS{}; // 0x998
        FVector CollisionQueryOffset{}; // 0x99C
        UAkAudioEvent* LumosMotionStartFX{}; // 0x9A8
        UAkAudioEvent* LumosMotionStopFX{}; // 0x9B0
        uint8 padding_1[0x8]{}; // 0x9B8
        ALumosEmberActor* LumosActor{}; // 0x9C0
        ALumosEmberActor* LastLumosActor{}; // 0x9C8
        uint8 padding_2[0x88]{}; // 0x9D0

        // Functions.
        void TurnOffLumos(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:TurnOffLumos", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopLumos()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:StopLumos", 0)
            UE_CALL_FUNCTION()
        }
        static void SetLumosVolumetricScatteringIntensity(float Intensity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:SetLumosVolumetricScatteringIntensity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosSpellTool")
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLumosLevelSettingsNew(float IntensityFactor, float Radius, float MinDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:SetLumosLevelSettingsNew", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosSpellTool")
            UE_COPY_PROPERTY_CUSTOM(IntensityFactor, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MinDistance, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetLumosLevelSettings(float Intensity, float Radius, float MinDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:SetLumosLevelSettings", 12)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosSpellTool")
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(MinDistance, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetLumosLevelSettings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:ResetLumosLevelSettings", 0)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosSpellTool")
            UE_CALL_STATIC_FUNCTION()
        }
        void ObjectNearSound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:ObjectNearSound", 0)
            UE_CALL_FUNCTION()
        }
        bool IsLumosActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:IsLumosActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetLumosVolumetricScatteringIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:GetLumosVolumetricScatteringIntensity", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosSpellTool")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetLumosLevelIntensityFactor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:GetLumosLevelIntensityFactor", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosSpellTool")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static int32 GetLumosDebug()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:GetLumosDebug", 4)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LumosSpellTool")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        ALumosEmberActor* GetLumosActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:GetLumosActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ALumosEmberActor*, 0x0)
        }
        void DeactivateLumos(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:DeactivateLumos", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActivateLumos(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LumosSpellTool:ActivateLumos", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
