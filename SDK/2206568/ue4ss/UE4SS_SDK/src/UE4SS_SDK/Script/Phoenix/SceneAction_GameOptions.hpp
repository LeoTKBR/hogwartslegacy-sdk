#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESceneRigCategory.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceCharacterFXStateReset.hpp>

namespace WSDK
{
    class USceneRigGameOptionsAsset;

    // Super Size: 0x88
    // Size: 0xE8 (unaligned: 0xE8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_GameOptions : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x88
        USceneRigGameOptionsAsset* Settings{}; // 0x90
        ESceneRigCategory ExperienceCategory{}; // 0x98
        bool bDisableAllIK{}; // 0x99
        bool bDisableCameraTransparency{}; // 0x9A
        bool bDisablePlayerControl{}; // 0x9B
        bool bPauseStreaming{}; // 0x9C
        bool bPauseSignificanceManager{}; // 0x9D
        bool bDisableInteriorExterior{}; // 0x9E
        bool bDisableCognitionHilighting{}; // 0x9F
        bool bDisableCharactersInSceneTargetableByAi{}; // 0xA0
        EStandardManagedPriority CharactersInSceneTargetableByAiPriority{}; // 0xA1
        EStandardManagedPriority MuteMissionGossipPriority{}; // 0xA2
        bool bMuteMissionGossip{}; // 0xA3
        bool bUntetherSeatFillerFillRate{}; // 0xA4
        bool bDisablePauseMenu{}; // 0xA5
        bool bDisableCameraShake{}; // 0xA6
        bool bHideNonCinematicElements{}; // 0xA7
        bool bPauseComboTimeout{}; // 0xA8
        bool bDisablePhotoMode{}; // 0xA9
        bool bPauseNotifications{}; // 0xAA
        uint8 padding_2[0x1]{}; // 0xAB
        int32 AudioPriorityCutoffOverride{}; // 0xAC
        int32 AudioPrioritySuppressOverride{}; // 0xB0
        int32 PauseStreamingPlatforms{}; // 0xB4
        int32 PausePopulationManager{}; // 0xB8
        int32 PauseKnowledgeSavings{}; // 0xBC
        int32 PauseInteractionSystem{}; // 0xC0
        int32 PauseWorldEvents{}; // 0xC4
        int32 PauseBeaconSystem{}; // 0xC8
        int32 PauseFootPlantEffects{}; // 0xCC
        int32 PauseEnemyAIComponent{}; // 0xD0
        FWeatherSurfaceCharacterFXStateReset PrecipitationState{}; // 0xD4
        uint8 padding_3[0x2]{}; // 0xD6
        float PrecipitationPercentage{}; // 0xD8
        float PrecipitationFadeTime{}; // 0xDC
        float MaxWindSpeed{}; // 0xE0
        bool bSetPrecipitationState{}; // 0xE4
        bool bSetMaxWindSpeed{}; // 0xE5
        uint8 padding_4[0x2]{}; // 0xE6

        // Functions.
    };


}
