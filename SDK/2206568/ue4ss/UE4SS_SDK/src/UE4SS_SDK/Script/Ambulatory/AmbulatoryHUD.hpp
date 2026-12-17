#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AbleHUD.hpp>

namespace WSDK
{
    // Super Size: 0x338
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API AAmbulatoryHUD : public WSDK::AAbleHUD
    {
    public:
        // Properties.

        // Functions.
        void ToggleAmbulatoryHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.AmbulatoryHUD:ToggleAmbulatoryHUD", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntegrate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Ambulatory.AmbulatoryHUD:OnIntegrate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
