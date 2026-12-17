#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBPComponentClassOverride
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FBPComponentClassOverride& operator=(const FBPComponentClassOverride& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ComponentName{}; // 0x0
        UClass* ComponentClass{}; // 0x8

        // Functions.
    };


}
