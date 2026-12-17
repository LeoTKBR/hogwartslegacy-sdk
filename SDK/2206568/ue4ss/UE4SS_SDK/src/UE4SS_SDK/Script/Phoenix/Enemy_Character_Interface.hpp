#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IEnemy_Character_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void MunitionCreated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:MunitionCreated", 0)
            UE_CALL_FUNCTION()
        }
        void EventTrackMeleePoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:EventTrackMeleePoints", 0)
            UE_CALL_FUNCTION()
        }
        void AttackWindowStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:AttackWindowStop", 0)
            UE_CALL_FUNCTION()
        }
        void AttackWindowStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:AttackWindowStart", 0)
            UE_CALL_FUNCTION()
        }
        void AttackLeftCollisionStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:AttackLeftCollisionStop", 0)
            UE_CALL_FUNCTION()
        }
        void AttackLeftCollisionStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:AttackLeftCollisionStart", 0)
            UE_CALL_FUNCTION()
        }
        void AttackCollisionStop()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:AttackCollisionStop", 0)
            UE_CALL_FUNCTION()
        }
        void AttackCollisionStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Enemy_Character_Interface:AttackCollisionStart", 0)
            UE_CALL_FUNCTION()
        }
    };


}
