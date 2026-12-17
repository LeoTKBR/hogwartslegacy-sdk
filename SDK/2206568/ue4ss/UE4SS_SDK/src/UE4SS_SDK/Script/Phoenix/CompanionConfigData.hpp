#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/CompanionSettingData.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECompanionVO.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCapitalStatusIDs.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompanionConfigData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FCompanionSettingData CompanionSettingData{}; // 0x30
        TEnumAsByte<SocialCapitalStatusIDs> SoCapStatusOnDismissal{}; // 0xB0
        uint8 padding_1[0x3]{}; // 0xB1
        FGameplayTag DisillusionmentPerkTag{}; // 0xB4
        FName CompanionForbiddenAreaMessage{}; // 0xBC
        uint8 padding_2[0x4]{}; // 0xC4
        TMap<ECompanionVO, FString> EventNameMap{}; // 0xC8
        float ForcedCompanionPlaybackProbability{}; // 0x118
        uint8 padding_3[0x4]{}; // 0x11C

        // Functions.
    };


}
