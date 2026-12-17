#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ArrestoData.hpp>
#include <UE4SS_SDK/Script/Phoenix/StateEffectComponent.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x198
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UArrestoMomentumComponent : public WSDK::UStateEffectComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x198
        FArrestoData ArrestoData{}; // 0x1C0
        uint8 padding_2[0x10]{}; // 0x200

        // Functions.
        void OnBroken(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ArrestoMomentumComponent:OnBroken", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
