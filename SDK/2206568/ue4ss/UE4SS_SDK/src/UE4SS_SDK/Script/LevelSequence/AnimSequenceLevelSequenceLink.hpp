#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/Engine/AssetUserData.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UAnimSequenceLevelSequenceLink : public WSDK::UAssetUserData
    {
    public:
        // Properties.
        FGuid SkelTrackGuid{}; // 0x28
        FSoftObjectPath PathToLevelSequence{}; // 0x38

        // Functions.
    };


}
