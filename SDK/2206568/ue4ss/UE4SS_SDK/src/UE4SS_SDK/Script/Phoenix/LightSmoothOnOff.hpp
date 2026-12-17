#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x218 (unaligned: 0x218, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightSmoothOnOff : public WSDK::UActorComponent
    {
    public:
        // Properties.
        float DefaultIntensity{}; // 0xD0
        float IntensityChangeFilter{}; // 0xD4
        bool DisableIntensityFilter{}; // 0xD8
        uint8 padding_1[0x7]{}; // 0xD9
        FRuntimeFloatCurve TurnOnCurve{}; // 0xE0
        float TurnOnDuration{}; // 0x168
        uint8 padding_2[0x4]{}; // 0x16C
        FRuntimeFloatCurve TurnOffCurve{}; // 0x170
        float TurnOffDuration{}; // 0x1F8
        bool DisableOnOffSmoothing{}; // 0x1FC
        uint8 padding_3[0x3]{}; // 0x1FD
        float TimeFactor{}; // 0x200
        uint8 padding_4[0x14]{}; // 0x204

        // Functions.
        void TurnOnOff(bool On, bool smooth)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:TurnOnOff", 2)
            UE_COPY_PROPERTY_CUSTOM(On, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(smooth, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetIntensity(float NewIntensity, bool Filter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:SetIntensity", 5)
            UE_COPY_PROPERTY_CUSTOM(NewIntensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Filter, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        bool IsOnSmoothed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:IsOnSmoothed", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsOn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:IsOn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void Initialize(float Intensity, bool Visible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:Initialize", 5)
            UE_COPY_PROPERTY_CUSTOM(Intensity, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        float GetSmoothedIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:GetSmoothedIntensity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetIntensity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:GetIntensity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void AbortFadeOn(bool abortFade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:AbortFadeOn", 1)
            UE_COPY_PROPERTY_CUSTOM(abortFade, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortFadeOff(bool abortFade)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightSmoothOnOff:AbortFadeOff", 1)
            UE_COPY_PROPERTY_CUSTOM(abortFade, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
