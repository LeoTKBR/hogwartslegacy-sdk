#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindPointSourceComponent.hpp>
#include <UE4SS_SDK/Script/Wind/EWindPointEnvelopeAffects.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UWindEnvelopeController;

    // Super Size: 0x250
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindPointSourceWithEnvelopeComponent : public WSDK::UWindPointSourceComponent
    {
    public:
        // Properties.
        UWindEnvelopeController* Envelope{}; // 0x248
        int32 EnvelopeAffects{}; // 0x250
        bool bAutoKillAfterEnvelope{}; // 0x254
        uint8 padding_1[0x3]{}; // 0x255
        FMulticastScriptDelegate TriggerEvent{}; // 0x258
        float StartTime{}; // 0x268
        bool bActive{}; // 0x26C
        uint8 padding_2[0x13]{}; // 0x26D

        // Functions.
        void UnsetEnvelopeAffects(EWindPointEnvelopeAffects InNewEnvelopeAffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindPointSourceWithEnvelopeComponent:UnsetEnvelopeAffects", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelopeAffects, EWindPointEnvelopeAffects, 0x0)
            UE_CALL_FUNCTION()
        }
        void TestEnvelopeAffects(EWindPointEnvelopeAffects InNewEnvelopeAffects, bool& bIsSet)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindPointSourceWithEnvelopeComponent:TestEnvelopeAffects", 2)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelopeAffects, EWindPointEnvelopeAffects, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bIsSet, bool, 0x1)
        }
        void SetEnvelopeAffects(EWindPointEnvelopeAffects InNewEnvelopeAffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindPointSourceWithEnvelopeComponent:SetEnvelopeAffects", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelopeAffects, EWindPointEnvelopeAffects, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnvelope(UWindEnvelopeController* InNewEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindPointSourceWithEnvelopeComponent:SetEnvelope", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelope, UWindEnvelopeController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoKillAfterEnvelope(bool bInNewAutoKillAfterEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindPointSourceWithEnvelopeComponent:SetAutoKillAfterEnvelope", 1)
            UE_COPY_PROPERTY_CUSTOM(bInNewAutoKillAfterEnvelope, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearEnvelopeAffects()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindPointSourceWithEnvelopeComponent:ClearEnvelopeAffects", 0)
            UE_CALL_FUNCTION()
        }
    };


}
