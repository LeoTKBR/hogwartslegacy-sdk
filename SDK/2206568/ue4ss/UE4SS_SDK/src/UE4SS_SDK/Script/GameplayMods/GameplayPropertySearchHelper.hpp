#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayPropertySearchHelper
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGameplayPropertySearchHelper& operator=(const FGameplayPropertySearchHelper& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        int32 OffsetInObject{}; // 0x8
        int32 Depth{}; // 0xC
        FString CachedInternalName{}; // 0x10
        FString CachedDisplayName{}; // 0x20
        uint8 padding_2[0x8]{}; // 0x30
        UClass* OwnerClass{}; // 0x38
        uint8 padding_3[0x10]{}; // 0x40

        // Functions.
    };


}
