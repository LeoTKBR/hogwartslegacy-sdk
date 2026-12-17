#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ChaosCaching/CacheEventBase.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnableStateEvent : public WSDK::FCacheEventBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FEnableStateEvent& operator=(const FEnableStateEvent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Index{}; // 0x8
        bool bEnable{}; // 0xC
        uint8 padding_1[0x3]{}; // 0xD

        // Functions.
    };


}
