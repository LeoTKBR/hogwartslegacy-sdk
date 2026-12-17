#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AncientMagicEffect.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AAncientMagicNova;
    class UObject;

    // Super Size: 0xD8
    // Size: 0x108 (unaligned: 0x108, alignment: 0x8)
    class RC_UE4SS_SDK_API UAncientMagicEffect_Nova : public WSDK::UAncientMagicEffect
    {
    public:
        // Properties.
        TSubclassOf<AActor> NovaClass{}; // 0xD8
        float NovaExpandSpeed{}; // 0xE0
        float NovaExpandDistance{}; // 0xE4
        bool HidePlayerWhileActive{}; // 0xE8
        uint8 padding_1[0x7]{}; // 0xE9
        AAncientMagicNova* NovaActor{}; // 0xF0
        uint8 padding_2[0x10]{}; // 0xF8

        // Functions.
        void NovaFinished(UObject* Object)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AncientMagicEffect_Nova:NovaFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
