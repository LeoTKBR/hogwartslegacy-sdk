#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BroadphaseSettings.hpp>
#include <UE4SS_SDK/Script/Engine/EVisibilityAggressiveness.hpp>
#include <UE4SS_SDK/Script/Engine/Info.hpp>
#include <UE4SS_SDK/Script/Engine/InteriorSettings.hpp>
#include <UE4SS_SDK/Script/Engine/NetViewer.hpp>
#include <UE4SS_SDK/Script/Engine/ReverbSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ADefaultPhysicsVolume;
    class AGameModeBase;
    class AGameNetworkManager;
    class APlayerState;
    class UAssetUserData;
    class UBookmarkBase;
    class UCullDistancePreset;
    class UDamageType;
    class UNavigationSystemConfig;
    class UPhysicsCollisionHandler;
    class USoundMix;

    // Super Size: 0x248
    // Size: 0x3D8 (unaligned: 0x3D8, alignment: 0x8)
    class RC_UE4SS_SDK_API AWorldSettings : public WSDK::AInfo
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x248
        int32 VisibilityCellSize{}; // 0x250
        TEnumAsByte<EVisibilityAggressiveness> VisibilityAggressiveness{}; // 0x254
        uint8 bPrecomputeVisibility : 1{}; // 0x255 (0x1)
        uint8 bPlaceCellsOnlyAlongCameraTracks : 1{}; // 0x255 (0x2)
        uint8 bEnableWorldBoundsChecks : 1{}; // 0x255 (0x4)
        uint8 bEnableNavigationSystem : 1{}; // 0x255 (0x8)
        uint8 padding_2 : 1{}; // 0x255 (0x10)
        uint8 padding_3 : 1{}; // 0x255 (0x20)
        uint8 padding_4 : 1{}; // 0x255 (0x40)
        uint8 padding_5 : 1{}; // 0x255 (0x80)
        uint8 padding_6[0x2]{}; // 0x256
        UCullDistancePreset* CullDistancePreset{}; // 0x258
        uint8 bEnableAISystem : 1{}; // 0x260 (0x1)
        uint8 bEnableWorldComposition : 1{}; // 0x260 (0x2)
        uint8 bUseClientSideLevelStreamingVolumes : 1{}; // 0x260 (0x4)
        uint8 bEnableWorldOriginRebasing : 1{}; // 0x260 (0x8)
        uint8 bWorldGravitySet : 1{}; // 0x260 (0x10)
        uint8 bGlobalGravitySet : 1{}; // 0x260 (0x20)
        uint8 bMinimizeBSPSections : 1{}; // 0x260 (0x40)
        uint8 bForceNoPrecomputedLighting : 1{}; // 0x260 (0x80)
        uint8 bHighPriorityLoading : 1{}; // 0x261 (0x1)
        uint8 bHighPriorityLoadingLocal : 1{}; // 0x261 (0x2)
        uint8 bOverrideDefaultBroadphaseSettings : 1{}; // 0x261 (0x4)
        uint8 padding_7 : 1{}; // 0x261 (0x8)
        uint8 padding_8 : 1{}; // 0x261 (0x10)
        uint8 padding_9 : 1{}; // 0x261 (0x20)
        uint8 padding_10 : 1{}; // 0x261 (0x40)
        uint8 padding_11 : 1{}; // 0x261 (0x80)
        uint8 padding_12[0x6]{}; // 0x262
        UNavigationSystemConfig* NavigationSystemConfig{}; // 0x268
        UNavigationSystemConfig* NavigationSystemConfigOverride{}; // 0x270
        float WorldToMeters{}; // 0x278
        float KillZ{}; // 0x27C
        TSubclassOf<UDamageType> KillZDamageType{}; // 0x280
        float WorldGravityZ{}; // 0x288
        float GlobalGravityZ{}; // 0x28C
        TSubclassOf<ADefaultPhysicsVolume> DefaultPhysicsVolumeClass{}; // 0x290
        TSubclassOf<UPhysicsCollisionHandler> PhysicsCollisionHandlerClass{}; // 0x298
        TSubclassOf<AGameModeBase> DefaultGameMode{}; // 0x2A0
        TSubclassOf<AGameNetworkManager> GameNetworkManagerClass{}; // 0x2A8
        int32 PackedLightAndShadowMapTextureSize{}; // 0x2B0
        FVector DefaultColorScale{}; // 0x2B4
        float DefaultMaxDistanceFieldOcclusionDistance{}; // 0x2C0
        float GlobalDistanceFieldViewDistance{}; // 0x2C4
        float DynamicIndirectShadowsSelfShadowingIntensity{}; // 0x2C8
        uint8 padding_13[0x4]{}; // 0x2CC
        FReverbSettings DefaultReverbSettings{}; // 0x2D0
        FInteriorSettings DefaultAmbientZoneSettings{}; // 0x2F0
        uint8 padding_14[0x4]{}; // 0x314
        USoundMix* DefaultBaseSoundMix{}; // 0x318
        float TimeDilation{}; // 0x320
        float MatineeTimeDilation{}; // 0x324
        float DemoPlayTimeDilation{}; // 0x328
        float MinGlobalTimeDilation{}; // 0x32C
        float MaxGlobalTimeDilation{}; // 0x330
        float MinUndilatedFrameTime{}; // 0x334
        float MaxUndilatedFrameTime{}; // 0x338
        FBroadphaseSettings BroadphaseSettings{}; // 0x33C
        uint8 padding_15[0x4]{}; // 0x37C
        APlayerState* Pauser{}; // 0x380
        TArray<FNetViewer> ReplicationViewers{}; // 0x388
        TArray<UAssetUserData*> AssetUserData{}; // 0x398
        APlayerState* PauserPlayerState{}; // 0x3A8
        int32 MaxNumberOfBookmarks{}; // 0x3B0
        uint8 padding_16[0x4]{}; // 0x3B4
        TSubclassOf<UBookmarkBase> DefaultBookmarkClass{}; // 0x3B8
        TArray<UBookmarkBase*> BookmarkArray{}; // 0x3C0
        TSubclassOf<UBookmarkBase> LastBookmarkClass{}; // 0x3D0

        // Functions.
        void OnRep_WorldGravityZ()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.WorldSettings:OnRep_WorldGravityZ", 0)
            UE_CALL_FUNCTION()
        }
    };


}
