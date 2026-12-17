#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreChangelogMarkupType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreFileReleaseType.hpp>
#include <UE4SS_SDK/Script/cfcore/ModFileCookingOptions.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCreateModFileRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FCreateModFileRequest& operator=(const FCreateModFileRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ECFCoreChangelogMarkupType changelogType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString changelog{}; // 0x8
        FString Filename{}; // 0x18
        FString DisplayName{}; // 0x28
        TArray<int64> gameVersionIds{}; // 0x38
        ECFCoreFileReleaseType releaseType{}; // 0x48
        uint8 padding_2[0x7]{}; // 0x49
        FModFileCookingOptions cookingOptions{}; // 0x50
        int64 fileLength{}; // 0x68

        // Functions.
    };


}
