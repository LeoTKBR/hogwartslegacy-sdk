#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLatentActionInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FLatentActionInfo& operator=(const FLatentActionInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Linkage{}; // 0x0
        int32 UUID{}; // 0x4
        FName ExecutionFunction{}; // 0x8
        UObject* CallbackTarget{}; // 0x10

        // Functions.
    };


}
