#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBaseData.hpp>
#include <UE4SS_SDK/Script/Wind/EWindVortexEnvelopeAffects.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UWindEnvelopeController;

    // Super Size: 0x240
    // Size: 0x290 (unaligned: 0x290, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindSourceVortexComponent : public WSDK::UWindSourceComponentBaseData
    {
    public:
        // Properties.
        float Height{}; // 0x238
        float Radius{}; // 0x23C
        float InnerRadius{}; // 0x240
        float Strength{}; // 0x244
        float Speed{}; // 0x248
        uint8 padding_1[0x4]{}; // 0x24C
        UWindEnvelopeController* Envelope{}; // 0x250
        int32 EnvelopeAffects{}; // 0x258
        bool bAutoKillAfterEnvelope{}; // 0x25C
        uint8 padding_2[0x3]{}; // 0x25D
        FMulticastScriptDelegate TriggerEvent{}; // 0x260
        float StartTime{}; // 0x270
        bool bActive{}; // 0x274
        uint8 padding_3[0x1B]{}; // 0x275

        // Functions.
        void UnsetEnvelopeAffects(EWindVortexEnvelopeAffects InNewEnvelopeAffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:UnsetEnvelopeAffects", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelopeAffects, EWindVortexEnvelopeAffects, 0x0)
            UE_CALL_FUNCTION()
        }
        void TestEnvelopeAffects(EWindVortexEnvelopeAffects InNewEnvelopeAffects, bool& bIsSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:TestEnvelopeAffects", 2)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelopeAffects, EWindVortexEnvelopeAffects, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSet, bool, 0x1)
        }
        void SetStrength(float InNewStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeed(float InNewSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRadius(float InNewRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInnerRadius(float InNewInnerRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetInnerRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewInnerRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHeight(float InNewHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewHeight, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnvelopeAffects(EWindVortexEnvelopeAffects InNewEnvelopeAffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetEnvelopeAffects", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelopeAffects, EWindVortexEnvelopeAffects, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnvelope(UWindEnvelopeController* InNewEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetEnvelope", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelope, UWindEnvelopeController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoKillAfterEnvelope(bool bInNewAutoKillAfterEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:SetAutoKillAfterEnvelope", 1)
            UE_COPY_PROPERTY_CUSTOM(bInNewAutoKillAfterEnvelope, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearEnvelopeAffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindSourceVortexComponent:ClearEnvelopeAffects", 0)
            UE_CALL_FUNCTION()
        }
    };


}
