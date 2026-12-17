#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialParameterSetter.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFXWrapper.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x150 (unaligned: 0x150, alignment: 0x10)
    struct RC_UE4SS_SDK_API alignas(0x10) FNpcFxTimer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x150;
        }

        FNpcFxTimer& operator=(const FNpcFxTimer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float TimeStart{}; // 0x0
        float TimeStop{}; // 0x4
        FMaterialParameterSetter MaterialParameterSetter{}; // 0x8
        FMultiFXWrapper MultiFX{}; // 0xA0
        uint8 padding_1[0x78]{}; // 0xD8

        // Functions.
    };


}
