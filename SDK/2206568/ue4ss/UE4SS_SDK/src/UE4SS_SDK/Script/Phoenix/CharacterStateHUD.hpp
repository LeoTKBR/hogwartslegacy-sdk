#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/AmbulatoryHUD.hpp>

namespace WSDK
{
    // Super Size: 0x338
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API ACharacterStateHUD : public WSDK::AAmbulatoryHUD
    {
    public:
        // Properties.

        // Functions.
        void ToggleCharacterStateHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CharacterStateHUD:ToggleCharacterStateHUD", 0)
            UE_CALL_FUNCTION()
        }
    };


}
