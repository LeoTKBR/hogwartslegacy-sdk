#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IFrozenInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool StartFreeze(AActor* Instigator, float Amount)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenInterface:StartFreeze", 13)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void OnThaw(AActor* Instigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenInterface:OnThaw", 8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFailedToFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenInterface:OnFailedToFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void OnAttemptToFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FrozenInterface:OnAttemptToFreeze", 0)
            UE_CALL_FUNCTION()
        }
    };


}
