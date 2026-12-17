#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilComponent.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffect.hpp>

namespace WSDK
{
    // Super Size: 0x350
    // Size: 0x530 (unaligned: 0x530, alignment: 0x10)
    class RC_UE4SS_SDK_API ULocalStencilAutoStartComponent : public WSDK::ULocalStencilComponent
    {
    public:
        // Properties.
        FLocalStencilEffect AutoStartEffect{}; // 0x350
        bool bStartOnBeginPlay{}; // 0x520
        uint8 padding_1[0xF]{}; // 0x521

        // Functions.
        bool LocalStencilEffectStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/StencilManager.LocalStencilAutoStartComponent:LocalStencilEffectStart", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
