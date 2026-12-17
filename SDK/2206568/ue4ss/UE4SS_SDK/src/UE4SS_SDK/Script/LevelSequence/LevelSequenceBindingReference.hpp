#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLevelSequenceBindingReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FLevelSequenceBindingReference& operator=(const FLevelSequenceBindingReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString PackageName{}; // 0x0
        FSoftObjectPath ExternalObjectPath{}; // 0x10
        FString ObjectPath{}; // 0x28

        // Functions.
    };


}
