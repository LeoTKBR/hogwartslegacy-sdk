#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAcousticPortalState.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>

namespace WSDK
{
    class UAkPortalComponent;

    // Super Size: 0x280
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AAkAcousticPortal : public WSDK::AVolume
    {
    public:
        // Properties.
        UAkPortalComponent* Portal{}; // 0x280
        AkAcousticPortalState InitialState{}; // 0x288
        bool bRequiresStateMigration{}; // 0x289
        uint8 padding_1[0x6]{}; // 0x28A

        // Functions.
        void OpenPortal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAcousticPortal:OpenPortal", 0)
            UE_CALL_FUNCTION()
        }
        AkAcousticPortalState GetCurrentState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAcousticPortal:GetCurrentState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AkAcousticPortalState, 0x0)
        }
        void ClosePortal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AkAudio.AkAcousticPortal:ClosePortal", 0)
            UE_CALL_FUNCTION()
        }
    };


}
