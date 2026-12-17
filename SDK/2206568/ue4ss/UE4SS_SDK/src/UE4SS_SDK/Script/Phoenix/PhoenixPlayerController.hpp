#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Biped_PlayerController.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APhoenixHUD;
    class UEncounterTracker;
    class ULEDEffects;
    class ULEDFadeEffect;
    class UTriggerEffectManager;

    // Super Size: 0x950
    // Size: 0x9B0 (unaligned: 0x9B0, alignment: 0x10)
    class RC_UE4SS_SDK_API APhoenixPlayerController : public WSDK::ABiped_PlayerController
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x950
        UTriggerEffectManager* TriggerEffectManager{}; // 0x960
        ULEDEffects* LEDEffects{}; // 0x968
        TSubclassOf<ULEDFadeEffect> PlayerHouseLEDFadeEffect{}; // 0x970
        TSubclassOf<ULEDFadeEffect> DamageTakenLEDEffect{}; // 0x978
        ULEDFadeEffect* pPlayerHouseLEDFadeEffect{}; // 0x980
        ULEDFadeEffect* pDamageTakenLEDEffect{}; // 0x988
        APhoenixHUD* m_pPhoenixHUD{}; // 0x990
        UEncounterTracker* m_pEncounterTracker{}; // 0x998
        uint8 padding_2[0x10]{}; // 0x9A0

        // Functions.
        void MapCaptureStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.PhoenixPlayerController:MapCaptureStart", 0)
            UE_CALL_FUNCTION()
        }
    };


}
