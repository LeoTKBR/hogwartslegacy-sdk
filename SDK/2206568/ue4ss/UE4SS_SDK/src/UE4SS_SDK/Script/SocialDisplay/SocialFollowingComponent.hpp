#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/PreferredNavDataPathFollowingComponent.hpp>

namespace WSDK
{
    class USocialAgentPawnComponent;

    // Super Size: 0x2A0
    // Size: 0x750 (unaligned: 0x750, alignment: 0x8)
    class RC_UE4SS_SDK_API USocialFollowingComponent : public WSDK::UPreferredNavDataPathFollowingComponent
    {
    public:
        // Properties.
        USocialAgentPawnComponent* m_agent{}; // 0x2A0
        uint8 padding_1[0x4A8]{}; // 0x2A8

        // Functions.
        void OnMovementUpdated(float i_deltaSeconds, FVector i_oldLocation, FVector i_oldVelocity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SocialDisplay.SocialFollowingComponent:OnMovementUpdated", 28)
            UE_COPY_PROPERTY_CUSTOM(i_deltaSeconds, float, 0x0)
            UE_COPY_VECTOR(i_oldLocation, 0x4)
            UE_COPY_VECTOR(i_oldVelocity, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
