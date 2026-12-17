#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLevelSequenceObject
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLevelSequenceObject& operator=(const FLevelSequenceObject& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TLazyObjectPtr<UObject> ObjectOrOwner{}; // 0x0
        uint8 padding_1[0x4]{}; // 0x1C
        FString ComponentName{}; // 0x20
        TWeakObjectPtr<UObject> CachedComponent{}; // 0x30

        // Functions.
    };


}
