#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    class UMaterialPropertyData;

    // Super Size: 0x198
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWetnessComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        float InitialValue{}; // 0x198
        uint8 padding_1[0x4]{}; // 0x19C
        UMaterialPropertyData* MaterialPropertyData{}; // 0x1A0
        uint8 padding_2[0x18]{}; // 0x1A8

        // Functions.
        void SetInWater(bool inWater)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WetnessComponent:SetInWater", 1)
            UE_COPY_PROPERTY_CUSTOM(inWater, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
