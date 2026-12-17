#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBase.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindDeflectorComponent : public WSDK::UWindSourceComponentBase
    {
    public:
        // Properties.
        float Outdoors{}; // 0x220
        float Priority{}; // 0x224
        float Strength{}; // 0x228
        float SpeedMod{}; // 0x22C
        float TransitionDistanceAlongDirection{}; // 0x230
        float FullEffectAlongNormal{}; // 0x234
        bool bBidirectional{}; // 0x238
        bool bFlipNormal{}; // 0x239
        uint8 padding_1[0x6]{}; // 0x23A

        // Functions.
        void SetTransitionDistanceAlongDirection(float InNewTransitionDistanceAlongDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetTransitionDistanceAlongDirection", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewTransitionDistanceAlongDirection, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStrength(float InNewStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeedMod(float InNewSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetSpeedMod", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float InNewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutdoors(float InNewOutdoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetOutdoors", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewOutdoors, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFullEffectAlongNormal(float InNewFullEffectAlongNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetFullEffectAlongNormal", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewFullEffectAlongNormal, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFlipNormal(bool bInNewFlipNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetFlipNormal", 1)
            UE_COPY_PROPERTY_CUSTOM(bInNewFlipNormal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBidirectional(bool bInNewBidirectional)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindDeflectorComponent:SetBidirectional", 1)
            UE_COPY_PROPERTY_CUSTOM(bInNewBidirectional, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
