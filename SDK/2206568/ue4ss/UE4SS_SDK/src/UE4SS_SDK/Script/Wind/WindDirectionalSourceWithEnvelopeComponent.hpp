#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindDirectionalSourceComponent.hpp>
#include <UE4SS_SDK/Script/Wind/EWindDirectionalEnvelopeAffects.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UWindEnvelopeController;

    // Super Size: 0x250
    // Size: 0x290 (unaligned: 0x290, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindDirectionalSourceWithEnvelopeComponent : public WSDK::UWindDirectionalSourceComponent
    {
    public:
        // Properties.
        UWindEnvelopeController* Envelope{}; // 0x250
        EWindDirectionalEnvelopeAffects EnvelopeAffects{}; // 0x258
        bool bAutoKillAfterEnvelope{}; // 0x259
        uint8 padding_1[0x6]{}; // 0x25A
        FMulticastScriptDelegate TriggerEvent{}; // 0x260
        float StartTime{}; // 0x270
        bool bActive{}; // 0x274
        uint8 padding_2[0x1B]{}; // 0x275

        // Functions.
        void SetEnvelopeAffects(EWindDirectionalEnvelopeAffects InNewEnvelopeAffects)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDirectionalSourceWithEnvelopeComponent:SetEnvelopeAffects", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelopeAffects, EWindDirectionalEnvelopeAffects, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnvelope(UWindEnvelopeController* InNewEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDirectionalSourceWithEnvelopeComponent:SetEnvelope", 8)
            UE_COPY_PROPERTY_CUSTOM(InNewEnvelope, UWindEnvelopeController*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoKillAfterEnvelope(bool bInNewAutoKillAfterEnvelope)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDirectionalSourceWithEnvelopeComponent:SetAutoKillAfterEnvelope", 1)
            UE_COPY_PROPERTY_CUSTOM(bInNewAutoKillAfterEnvelope, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
