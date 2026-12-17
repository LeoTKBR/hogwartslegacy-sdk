#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/EAkCallbackType.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2_Filtered.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESfxOcclusion.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAkCallbackInfo;

    // Super Size: 0x68
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_Sfx : public WSDK::UMultiFX2_Filtered
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x68
        UAkAudioEvent* SFX{}; // 0x78
        bool bPlayAtLocation{}; // 0x80
        bool bIgnoreDeactivate{}; // 0x81
        bool bStopWhenTargetDestroyed{}; // 0x82
        bool bUseExistingAKComponent{}; // 0x83
        bool bNoOcclusionOnPlayerTarget{}; // 0x84
        bool bNoOcclusionOnPlayerInstigator{}; // 0x85
        ESfxOcclusion Occlusion{}; // 0x86
        bool bUseMotionListener{}; // 0x87
        bool bUsePlayerOrientatedMotionListener{}; // 0x88
        uint8 padding_2[0x7]{}; // 0x89

        // Functions.
        void OnAkPostEventFunc(EAkCallbackType CallbackType, UAkCallbackInfo* CallbackInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MultiFX2_Sfx:OnAkPostEventFunc", 16)
            UE_COPY_PROPERTY_CUSTOM(CallbackType, EAkCallbackType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackInfo, UAkCallbackInfo*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
