#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;
    class UWorld;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FWorldObjectReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FWorldObjectReference& operator=(const FWorldObjectReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ObjectReferenceString_NoMarkup{}; // 0x0
        TWeakObjectPtr<UObject> CachedObjectPtr{}; // 0x10
        TWeakObjectPtr<UWorld> CachedForWorld{}; // 0x18

        // Functions.
    };


}
