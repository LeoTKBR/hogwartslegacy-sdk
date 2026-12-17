#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagCategoryRemap.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagRedirect.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagsList.hpp>
#include <UE4SS_SDK/Script/GameplayTags/RestrictedConfigInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UGameplayTagsSettings : public WSDK::UGameplayTagsList
    {
    public:
        // Properties.
        bool ImportTagsFromConfig{}; // 0x48
        bool WarnOnInvalidTags{}; // 0x49
        bool ClearInvalidTags{}; // 0x4A
        bool FastReplication{}; // 0x4B
        uint8 padding_1[0x4]{}; // 0x4C
        FString InvalidTagCharacters{}; // 0x50
        TArray<FGameplayTagCategoryRemap> CategoryRemapping{}; // 0x60
        TArray<FSoftObjectPath> GameplayTagTableList{}; // 0x70
        TArray<FGameplayTagRedirect> GameplayTagRedirects{}; // 0x80
        TArray<FName> CommonlyReplicatedTags{}; // 0x90
        int32 NumBitsForContainerSize{}; // 0xA0
        int32 NetIndexFirstBitSegment{}; // 0xA4
        TArray<FRestrictedConfigInfo> RestrictedConfigFiles{}; // 0xA8

        // Functions.
    };


}
