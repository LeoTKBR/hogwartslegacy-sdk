#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/EGameplayTagSourceType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UGameplayTagsList;
    class URestrictedGameplayTagsList;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayTagSource
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGameplayTagSource& operator=(const FGameplayTagSource& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SourceName{}; // 0x0
        EGameplayTagSourceType SourceType{}; // 0x8
        uint8 padding_1[0x7]{}; // 0x9
        UGameplayTagsList* SourceTagList{}; // 0x10
        URestrictedGameplayTagsList* SourceRestrictedTagList{}; // 0x18

        // Functions.
    };


}
