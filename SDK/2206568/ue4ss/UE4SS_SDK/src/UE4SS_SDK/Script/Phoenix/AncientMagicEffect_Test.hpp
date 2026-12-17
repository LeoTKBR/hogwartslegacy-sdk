#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AncientMagicEffect.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xD8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UAncientMagicEffect_Test : public WSDK::UAncientMagicEffect
    {
    public:
        // Properties.
        TSubclassOf<AActor> NovaClass{}; // 0xD8
        float NovaExpandSpeed{}; // 0xE0
        float NovaExpandDistance{}; // 0xE4
        AActor* NovaActor{}; // 0xE8
        TArray<AActor*> NotifyList{}; // 0xF0
        uint8 padding_1[0x8]{}; // 0x100

        // Functions.
        void CollisionDetected(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicEffect_Test:CollisionDetected", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
