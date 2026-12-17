#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EWindSourceType.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBaseData.hpp>

namespace WSDK
{
    // Super Size: 0x240
    // Size: 0x250 (unaligned: 0x250, alignment: 0x10)
    class RC_UE4SS_SDK_API UWindDirectionalSourceComponent : public WSDK::UWindSourceComponentBaseData
    {
    public:
        // Properties.
        float Strength{}; // 0x238
        float Speed{}; // 0x23C
        float BlendDistance{}; // 0x240
        float Radius{}; // 0x244
        bool bPointWind{}; // 0x248
        bool bUseScaleAsBounds{}; // 0x249
        uint8 padding_1[0x6]{}; // 0x24A

        // Functions.
        void SetWindType(EWindSourceType InNewType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetWindType", 1)
            UE_COPY_PROPERTY_CUSTOM(InNewType, EWindSourceType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetUseScaleAsBounds(bool bNewUseScaleAsBounds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetUseScaleAsBounds", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewUseScaleAsBounds, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetStrength(float InNewStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeed(float InNewSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRadius(float InNewRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMinimumGustAmount(float InNewMinGust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetMinimumGustAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewMinGust, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaximumGustAmount(float InNewMaxGust)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetMaximumGustAmount", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewMaxGust, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBlendDistance(float InNewBlendDistance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindDirectionalSourceComponent:SetBlendDistance", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewBlendDistance, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
