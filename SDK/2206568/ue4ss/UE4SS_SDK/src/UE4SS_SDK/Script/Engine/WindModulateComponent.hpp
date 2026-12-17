#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBase.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x240 (unaligned: 0x240, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindModulateComponent : public WSDK::UWindSourceComponentBase
    {
    public:
        // Properties.
        float Outdoors{}; // 0x220
        float Priority{}; // 0x224
        float Strength{}; // 0x228
        float BlendDistance{}; // 0x22C
        float SpeedMod{}; // 0x230
        float MinGustMod{}; // 0x234
        float MaxGustMod{}; // 0x238
        bool bAffectWindDirection{}; // 0x23C
        bool bUseScaleAsBounds{}; // 0x23D
        uint8 padding_1[0x2]{}; // 0x23E

        // Functions.
        void SetUseScaleAsBounds(bool bNewUseScaleAsBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetUseScaleAsBounds", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewUseScaleAsBounds, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStrength(float InNewStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeedMod(float InNewSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetSpeedMod", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(float InNewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewPriority, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutdoors(float InNewOutdoors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetOutdoors", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewOutdoors, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinimumGustMod(float InNewMinGustMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetMinimumGustMod", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewMinGustMod, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaximumGustMod(float InNewMaxGustMod)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetMaximumGustMod", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewMaxGustMod, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlendDistance(float InNewBlendDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetBlendDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewBlendDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAffectWindDirection(bool bNewAffectWindDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindModulateComponent:SetAffectWindDirection", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewAffectWindDirection, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
