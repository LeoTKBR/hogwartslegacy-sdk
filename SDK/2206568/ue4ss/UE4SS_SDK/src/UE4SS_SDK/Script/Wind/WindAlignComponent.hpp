#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBase.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindAlignComponent : public WSDK::UWindSourceComponentBase
    {
    public:
        // Properties.
        float Outdoors{}; // 0x220
        float Priority{}; // 0x224
        float Strength{}; // 0x228
        float SpeedMod{}; // 0x22C
        float TransitionDistance{}; // 0x230
        bool bBidirectional{}; // 0x234
        uint8 padding_1[0xB]{}; // 0x235

        // Functions.
        void SetTransitionDistance(float InTransitionDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindAlignComponent:SetTransitionDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(InTransitionDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStrength(float InNewStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindAlignComponent:SetStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeedMod(float InNewSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindAlignComponent:SetSpeedMod", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float InNewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindAlignComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutdoors(float InNewOutdoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindAlignComponent:SetOutdoors", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewOutdoors, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBidirectional(bool bInNewBidirectional)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Wind.WindAlignComponent:SetBidirectional", 1)
            UE_COPY_PROPERTY_CUSTOM(bInNewBidirectional, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
