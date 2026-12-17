#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ImperiusData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    // Super Size: 0x198
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UImperiusComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        FImperiusData ImperiusData{}; // 0x198
        uint8 padding_1[0x20]{}; // 0x1B0

        // Functions.
        void BP_EndEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImperiusComponent:BP_EndEffect", 0)
            UE_CALL_FUNCTION()
        }
        void AttachEmitters()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ImperiusComponent:AttachEmitters", 0)
            UE_CALL_FUNCTION()
        }
    };


}
