#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAkComponent;

    // Super Size: 0x248
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API AAkAmbientSound : public WSDK::AActor
    {
    public:
        // Properties.
        UAkAudioEvent* AkAudioEvent{}; // 0x248
        UAkComponent* AkComponent{}; // 0x250
        bool StopWhenOwnerIsDestroyed{}; // 0x258
        bool AutoPost{}; // 0x259
        uint8 padding_1[0x2E]{}; // 0x25A

        // Functions.
        void StopAmbientSound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAmbientSound:StopAmbientSound", 0)
            UE_CALL_FUNCTION()
        }
        void StartAmbientSound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAmbientSound:StartAmbientSound", 0)
            UE_CALL_FUNCTION()
        }
    };


}
