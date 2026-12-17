#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDynamicObjectLoadData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FDynamicObjectLoadData& operator=(const FDynamicObjectLoadData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x28]{}; // 0x0
        FMulticastScriptDelegate m_onLoadCompleteDelegate{}; // 0x28

        // Functions.
    };


}
