#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/OnlineSubsystemEOS/ArtifactSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UEOSSettings : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString CacheDir{}; // 0x28
        FString DefaultArtifactName{}; // 0x38
        int32 TickBudgetInMilliseconds{}; // 0x48
        bool bEnableOverlay{}; // 0x4C
        bool bEnableSocialOverlay{}; // 0x4D
        bool bShouldEnforceBeingLaunchedByEGS{}; // 0x4E
        uint8 padding_1[0x1]{}; // 0x4F
        TArray<FString> TitleStorageTags{}; // 0x50
        int32 TitleStorageReadChunkLength{}; // 0x60
        uint8 padding_2[0x4]{}; // 0x64
        TArray<FArtifactSettings> Artifacts{}; // 0x68
        bool bUseEAS{}; // 0x78
        bool bUseEOSConnect{}; // 0x79
        bool bMirrorStatsToEOS{}; // 0x7A
        bool bMirrorAchievementsToEOS{}; // 0x7B
        bool bUseEOSSessions{}; // 0x7C
        bool bMirrorPresenceToEAS{}; // 0x7D
        uint8 padding_3[0x2]{}; // 0x7E

        // Functions.
    };


}
