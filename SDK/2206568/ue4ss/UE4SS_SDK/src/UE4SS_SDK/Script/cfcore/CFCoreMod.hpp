#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/DateTime.hpp>
#include <UE4SS_SDK/Script/cfcore/Category.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModStatus.hpp>
#include <UE4SS_SDK/Script/cfcore/File.hpp>
#include <UE4SS_SDK/Script/cfcore/FileIndex.hpp>
#include <UE4SS_SDK/Script/cfcore/ModAsset.hpp>
#include <UE4SS_SDK/Script/cfcore/ModAuthor.hpp>
#include <UE4SS_SDK/Script/cfcore/ModLinks.hpp>
#include <UE4SS_SDK/Script/cfcore/PremiumDetails.hpp>
#include <UE4SS_SDK/Script/cfcore/RatingDetails.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCFCoreMod
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1F8;
        }

        FCFCoreMod& operator=(const FCFCoreMod& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int64 ID{}; // 0x0
        int64 gameId{}; // 0x8
        int32 gamePopularityRank{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString Name{}; // 0x18
        FString slug{}; // 0x28
        FModLinks links{}; // 0x38
        FString summary{}; // 0x88
        ECFCoreModStatus status{}; // 0x98
        uint8 padding_2[0x7]{}; // 0x99
        int64 downloadCount{}; // 0xA0
        bool isFeatured{}; // 0xA8
        uint8 padding_3[0x3]{}; // 0xA9
        int32 classId{}; // 0xAC
        int32 primaryCategoryId{}; // 0xB0
        uint8 padding_4[0x4]{}; // 0xB4
        TArray<FCategory> Categories{}; // 0xB8
        TArray<FModAuthor> authors{}; // 0xC8
        FModAsset logo{}; // 0xD8
        TArray<FModAsset> screenshots{}; // 0x128
        TArray<FModAsset> videos{}; // 0x138
        int64 mainFileId{}; // 0x148
        TArray<FFile> latestFiles{}; // 0x150
        TArray<FFileIndex> latestFilesIndexes{}; // 0x160
        FDateTime dateCreated{}; // 0x170
        FDateTime dateModified{}; // 0x178
        FDateTime dateReleased{}; // 0x180
        bool allowModDistribution{}; // 0x188
        bool isAvailable{}; // 0x189
        uint8 padding_5[0x6]{}; // 0x18A
        FRatingDetails RatingDetails{}; // 0x190
        FPremiumDetails PremiumDetails{}; // 0x1B0

        // Functions.
    };


}
