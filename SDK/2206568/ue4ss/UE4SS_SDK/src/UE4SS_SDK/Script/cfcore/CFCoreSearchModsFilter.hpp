#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModLoaderType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreModsSearchSortField.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCorePremiumFilterType.hpp>
#include <UE4SS_SDK/Script/cfcore/ECFCoreSortOrder.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCFCoreSearchModsFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FCFCoreSearchModsFilter& operator=(const FCFCoreSearchModsFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 classId{}; // 0x0
        int32 categoryId{}; // 0x4
        FString GameVersion{}; // 0x8
        FString searchFilter{}; // 0x18
        ECFCoreModsSearchSortField sortField{}; // 0x28
        ECFCoreSortOrder sortOrder{}; // 0x29
        ECFCoreModLoaderType modLoaderType{}; // 0x2A
        uint8 padding_1[0x1]{}; // 0x2B
        int32 gameVersionTypeId{}; // 0x2C
        int32 authorId{}; // 0x30
        int32 primaryAuthorId{}; // 0x34
        ECFCorePremiumFilterType premiumFilterType{}; // 0x38
        uint8 padding_2[0x7]{}; // 0x39
        int64 modsSearchEnhancedFeatures{}; // 0x40

        // Functions.
    };


}
