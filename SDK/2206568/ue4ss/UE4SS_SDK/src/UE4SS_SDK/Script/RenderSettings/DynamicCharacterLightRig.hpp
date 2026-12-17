#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/BlendDomain.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicCharacterLightRigLight.hpp>
#include <UE4SS_SDK/Script/RenderSettings/DynamicLightAdaptationSettings.hpp>
#include <UE4SS_SDK/Script/RenderSettings/EDynamicCharacterLightRigChannel.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ADynamicCharacterLightRig;
    class UObject;

    // Super Size: 0x248
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API ADynamicCharacterLightRig : public WSDK::AActor
    {
    public:
        // Properties.
        float DayTemperature{}; // 0x248
        float NightTemperature{}; // 0x24C
        TArray<FDynamicCharacterLightRigLight> Lights{}; // 0x250
        EDynamicCharacterLightRigChannel LightingChannel{}; // 0x260
        uint8 padding_1[0x7]{}; // 0x261
        FDynamicLightAdaptationSettings AdaptationSettings{}; // 0x268
        FBlendDomain BlendDomain{}; // 0x2C8
        bool bEnabled{}; // 0x300
        bool bUseAdaptationSettings{}; // 0x301
        bool bInitializedOwnerChannels{}; // 0x302
        uint8 padding_2[0x5]{}; // 0x303

        // Functions.
        void LightRigEnabled(bool& Enabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:LightRigEnabled", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Enabled, bool, 0x0)
        }
        static void GetDynamicLightRig(AActor* ToActor, ADynamicCharacterLightRig*& DynamicLightRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:GetDynamicLightRig", 16)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__DynamicCharacterLightRig")
            UE_COPY_PROPERTY_CUSTOM(ToActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DynamicLightRig, ADynamicCharacterLightRig*, 0x8)
        }
        static void Get(AActor* Actor, ADynamicCharacterLightRig*& DynamicLightRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:Get", 16)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__DynamicCharacterLightRig")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DynamicLightRig, ADynamicCharacterLightRig*, 0x8)
        }
        void EnableLightRig(bool Enable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:EnableLightRig", 1)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        static void DynamicLightRigCinematicEnable(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:DynamicLightRigCinematicEnable", 8)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__DynamicCharacterLightRig")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DynamicLightRigCinematicDisable(UObject* WorldContextObject, bool bDisable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:DynamicLightRigCinematicDisable", 9)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__DynamicCharacterLightRig")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDisable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DynamicLightRigCinematicDiabled(UObject* WorldContextObject, bool& bDisabled)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:DynamicLightRigCinematicDiabled", 9)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__DynamicCharacterLightRig")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bDisabled, bool, 0x8)
        }
        void DisableLightRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:DisableLightRig", 0)
            UE_CALL_FUNCTION()
        }
        static void AttachDynamicLightRig(AActor* ToActor, TSubclassOf<ADynamicCharacterLightRig> DynamicLightRigClass, ADynamicCharacterLightRig*& DynamicLightRig, FName AttachSocket)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RenderSettings.DynamicCharacterLightRig:AttachDynamicLightRig", 32)
            UE_SET_STATIC_SELF("/Script/RenderSettings.Default__DynamicCharacterLightRig")
            UE_COPY_PROPERTY_CUSTOM(ToActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DynamicLightRigClass, TSubclassOf<ADynamicCharacterLightRig>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachSocket, FName, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(DynamicLightRig, ADynamicCharacterLightRig*, 0x10)
        }
    };


}
