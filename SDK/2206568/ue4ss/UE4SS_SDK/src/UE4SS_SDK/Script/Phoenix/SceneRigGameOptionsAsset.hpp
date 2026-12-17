#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESceneRigCategory.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>
#include <UE4SS_SDK/Script/Weather/WeatherSurfaceCharacterFXStateReset.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigGameOptionsAsset : public WSDK::UDataAsset
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        ESceneRigCategory ExperienceCategory{}; // 0x38
        bool bDisableAllIK{}; // 0x39
        bool bDisableCameraTransparency{}; // 0x3A
        bool bDisablePlayerControl{}; // 0x3B
        bool bPauseStreaming{}; // 0x3C
        bool bPauseSignificanceManager{}; // 0x3D
        bool bDisableInteriorExterior{}; // 0x3E
        bool bDisableCognitionHilighting{}; // 0x3F
        bool bDisableCharactersInSceneTargetableByAi{}; // 0x40
        EStandardManagedPriority CharactersInSceneTargetableByAiPriority{}; // 0x41
        EStandardManagedPriority MuteMissionGossipPriority{}; // 0x42
        bool bMuteMissionGossip{}; // 0x43
        bool bUntetherSeatFillerFillRate{}; // 0x44
        bool bDisablePauseMenu{}; // 0x45
        bool bDisableCameraShake{}; // 0x46
        bool bHideNonCinematicElements{}; // 0x47
        bool bPauseComboTimeout{}; // 0x48
        bool bDisablePhotoMode{}; // 0x49
        bool bPauseNotifications{}; // 0x4A
        uint8 padding_2[0x1]{}; // 0x4B
        int32 AudioPriorityCutoffOverride{}; // 0x4C
        int32 AudioPrioritySuppressOverride{}; // 0x50
        int32 PauseStreamingPlatforms{}; // 0x54
        int32 PausePopulationManager{}; // 0x58
        int32 PauseKnowledgeSavings{}; // 0x5C
        int32 PauseInteractionSystem{}; // 0x60
        int32 PauseWorldEvents{}; // 0x64
        int32 PauseBeaconSystem{}; // 0x68
        int32 PauseFootPlantEffects{}; // 0x6C
        int32 PauseEnemyAIComponent{}; // 0x70
        FWeatherSurfaceCharacterFXStateReset PrecipitationState{}; // 0x74
        uint8 padding_3[0x2]{}; // 0x76
        float PrecipitationPercentage{}; // 0x78
        float PrecipitationFadeTime{}; // 0x7C
        float MaxWindSpeed{}; // 0x80
        bool bSetPrecipitationState{}; // 0x84
        bool bSetMaxWindSpeed{}; // 0x85
        uint8 padding_4[0x2]{}; // 0x86

        // Functions.
    };


}
