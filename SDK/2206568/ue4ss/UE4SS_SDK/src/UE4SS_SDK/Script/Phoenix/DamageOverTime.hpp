#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    class UActorComponent;

    // Super Size: 0x198
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    class RC_UE4SS_SDK_API UDamageOverTime : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x30]{}; // 0x198

        // Functions.
        void OnArrestoEnd(UActorComponent* i_component)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DamageOverTime:OnArrestoEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(i_component, UActorComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
