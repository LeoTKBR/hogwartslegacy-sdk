#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGPermaAbilityManager : public RC::Unreal::UObject
    {
    public:
        // Properties.

        // Functions.
        void OnGameToBeLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGPermaAbilityManager:OnGameToBeLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void AddPermaAbilitiesToPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGPermaAbilityManager:AddPermaAbilitiesToPlayer", 0)
            UE_CALL_FUNCTION()
        }
    };


}
