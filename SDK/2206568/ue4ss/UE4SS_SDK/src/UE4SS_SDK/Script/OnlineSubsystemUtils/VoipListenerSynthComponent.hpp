#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AudioMixer/SynthComponent.hpp>

namespace WSDK
{
    // Super Size: 0x6E0
    // Size: 0x740 (unaligned: 0x740, alignment: 0x10)
    class RC_UE4SS_SDK_API UVoipListenerSynthComponent : public WSDK::USynthComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x60]{}; // 0x6E0

        // Functions.
        bool IsIdling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OnlineSubsystemUtils.VoipListenerSynthComponent:IsIdling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
