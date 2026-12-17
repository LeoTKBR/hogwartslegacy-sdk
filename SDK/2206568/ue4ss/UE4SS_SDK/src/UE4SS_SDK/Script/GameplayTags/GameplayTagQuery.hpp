#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayTagQuery
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FGameplayTagQuery& operator=(const FGameplayTagQuery& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 TokenStreamVersion{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x4
        TArray<FGameplayTag> TagDictionary{}; // 0x8
        TArray<uint8> QueryTokenStream{}; // 0x18
        FString UserDescription{}; // 0x28
        FString AutoDescription{}; // 0x38

        // Functions.
    };


}
