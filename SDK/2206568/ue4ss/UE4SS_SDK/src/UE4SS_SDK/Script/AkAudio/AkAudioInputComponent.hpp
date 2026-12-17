#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkComponent.hpp>

namespace WSDK
{
    // Super Size: 0x620
    // Size: 0x650 (unaligned: 0x650, alignment: 0x10)
    class RC_UE4SS_SDK_API UAkAudioInputComponent : public WSDK::UAkComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x38]{}; // 0x618

        // Functions.
        int32 PostAssociatedAudioInputEvent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAudioInputComponent:PostAssociatedAudioInputEvent", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
