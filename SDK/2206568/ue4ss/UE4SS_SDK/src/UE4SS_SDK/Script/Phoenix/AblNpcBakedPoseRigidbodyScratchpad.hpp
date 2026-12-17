#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTaskScratchPad.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblNpcBakedPoseRigidbodyScratchpad : public WSDK::UAblAbilityTaskScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28

        // Functions.
        void OnBakedRigidBodyAttachedEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AblNpcBakedPoseRigidbodyScratchpad:OnBakedRigidBodyAttachedEvent", 0)
            UE_CALL_FUNCTION()
        }
    };


}
