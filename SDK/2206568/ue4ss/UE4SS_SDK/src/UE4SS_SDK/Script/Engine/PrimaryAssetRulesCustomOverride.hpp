#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/PrimaryAssetType.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/Engine/PrimaryAssetRules.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FPrimaryAssetRulesCustomOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FPrimaryAssetRulesCustomOverride& operator=(const FPrimaryAssetRulesCustomOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPrimaryAssetType PrimaryAssetType{}; // 0x0
        FDirectoryPath FilterDirectory{}; // 0x8
        FString FilterString{}; // 0x18
        FPrimaryAssetRules Rules{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
