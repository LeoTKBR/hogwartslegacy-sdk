#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAblAbility;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IAbility_Character_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void StopCustomAbility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ability_Character_Interface:StopCustomAbility", 0)
            UE_CALL_FUNCTION()
        }
        void PlayCustomAbility(TSubclassOf<UAblAbility> InAbility, bool bPreventReactions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Ability_Character_Interface:PlayCustomAbility", 9)
            UE_COPY_PROPERTY_CUSTOM(InAbility, TSubclassOf<UAblAbility>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPreventReactions, bool, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
