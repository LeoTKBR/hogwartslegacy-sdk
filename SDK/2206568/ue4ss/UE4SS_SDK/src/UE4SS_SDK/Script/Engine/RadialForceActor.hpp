#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RigidBodyBase.hpp>

namespace WSDK
{
    class URadialForceComponent;

    // Super Size: 0x248
    // Size: 0x250 (unaligned: 0x250, alignment: 0x8)
    class RC_UE4SS_SDK_API ARadialForceActor : public WSDK::ARigidBodyBase
    {
    public:
        // Properties.
        URadialForceComponent* ForceComponent{}; // 0x248

        // Functions.
        void ToggleForce()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RadialForceActor:ToggleForce", 0)
            UE_CALL_FUNCTION()
        }
        void FireImpulse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RadialForceActor:FireImpulse", 0)
            UE_CALL_FUNCTION()
        }
        void EnableForce()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RadialForceActor:EnableForce", 0)
            UE_CALL_FUNCTION()
        }
        void DisableForce()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.RadialForceActor:DisableForce", 0)
            UE_CALL_FUNCTION()
        }
    };


}
