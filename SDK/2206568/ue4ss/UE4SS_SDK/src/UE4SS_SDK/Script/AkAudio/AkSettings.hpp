#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAcousticTextureParams.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAudioEvent.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkAuxBus.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkGeometrySurfacePropertiesToMap.hpp>
#include <UE4SS_SDK/Script/AkAudio/AkRtpc.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Engine/FilePath.hpp>
#include <UE4SS_SDK/Script/PhysicsCore/PhysicalMaterial.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UAkAudioEvent;
    class UAkAuxBus;
    class UAkRtpc;
    class UPhysicalMaterial;

    // Super Size: 0x28
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UAkSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 MaxSimultaneousReverbVolumes{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29
        FFilePath WwiseProjectPath{}; // 0x30
        FDirectoryPath WwiseSoundDataFolder{}; // 0x40
        bool bAutoConnectToWAAPI{}; // 0x50
        TEnumAsByte<ECollisionChannel> DefaultOcclusionCollisionChannel{}; // 0x51
        TEnumAsByte<ECollisionChannel> DefaultFitToGeometryCollisionChannel{}; // 0x52
        uint8 padding_2[0x5]{}; // 0x53
        TMap<TSoftObjectPtr<UPhysicalMaterial>, FAkGeometrySurfacePropertiesToMap> AkGeometryMap{}; // 0x58
        float GlobalDecayAbsorption{}; // 0xA8
        uint8 padding_3[0x4]{}; // 0xAC
        TSoftObjectPtr<UAkAuxBus> DefaultReverbAuxBus{}; // 0xB0
        TMap<float, TSoftObjectPtr<UAkAuxBus>> EnvironmentDecayAuxBusMap{}; // 0xD8
        FString HFDampingName{}; // 0x128
        FString DecayEstimateName{}; // 0x138
        FString TimeToFirstReflectionName{}; // 0x148
        TSoftObjectPtr<UAkRtpc> HFDampingRTPC{}; // 0x158
        TSoftObjectPtr<UAkRtpc> DecayEstimateRTPC{}; // 0x180
        TSoftObjectPtr<UAkRtpc> TimeToFirstReflectionRTPC{}; // 0x1A8
        TSoftObjectPtr<UAkAudioEvent> AudioInputEvent{}; // 0x1D0
        TMap<FGuid, FAkAcousticTextureParams> AcousticTextureParamsMap{}; // 0x1F8
        bool SplitSwitchContainerMedia{}; // 0x248
        bool SplitMediaPerFolder{}; // 0x249
        bool UseEventBasedPackaging{}; // 0x24A
        bool EnableAutomaticAssetSynchronization{}; // 0x24B
        uint8 padding_4[0x4]{}; // 0x24C
        FString CommandletCommitMessage{}; // 0x250
        TMap<FString, FString> UnrealCultureToWwiseCulture{}; // 0x260
        bool AskedToUseNewAssetManagement{}; // 0x2B0
        bool bEnableMultiCoreRendering{}; // 0x2B1
        bool MigratedEnableMultiCoreRendering{}; // 0x2B2
        bool FixupRedirectorsDuringMigration{}; // 0x2B3
        uint8 padding_5[0x4]{}; // 0x2B4
        FDirectoryPath WwiseWindowsInstallationPath{}; // 0x2B8
        FFilePath WwiseMacInstallationPath{}; // 0x2C8
        uint8 padding_6[0x8]{}; // 0x2D8

        // Functions.
    };


}
