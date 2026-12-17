#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/WindSourceComponentBaseData.hpp>

namespace WSDK
{
    // Super Size: 0x240
    // Size: 0x250 (unaligned: 0x248, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UWindPointSourceComponent : public WSDK::UWindSourceComponentBaseData
    {
    public:
        // Properties.
        float Radius{}; // 0x238
        float InnerRadius{}; // 0x23C
        float Strength{}; // 0x240
        float Speed{}; // 0x244

        // Functions.
        void SetStrength(float InNewStrength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindPointSourceComponent:SetStrength", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewStrength, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSpeed(float InNewSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindPointSourceComponent:SetSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRadius(float InNewRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindPointSourceComponent:SetRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInnerRadius(float InNewInnerRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WindPointSourceComponent:SetInnerRadius", 4)
            UE_COPY_PROPERTY_CUSTOM(InNewInnerRadius, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };
    #pragma pack(pop)


}
