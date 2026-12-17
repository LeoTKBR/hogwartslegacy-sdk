#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ForceFeedbackComponent.hpp>

namespace WSDK
{
    // Super Size: 0x300
    // Size: 0x300 (unaligned: 0x300, alignment: 0x10)
    class RC_UE4SS_SDK_API UPhoenixForceFeedbackComponent : public WSDK::UForceFeedbackComponent
    {
    public:
        // Properties.
        float CadenceMultiplier{}; // 0x2F8
        uint8 padding_1[0x4]{}; // 0x2FC

        // Functions.
        void SetCadenceMultiplier(float NewCadenceMultiplier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixForceFeedbackComponent:SetCadenceMultiplier", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCadenceMultiplier, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
