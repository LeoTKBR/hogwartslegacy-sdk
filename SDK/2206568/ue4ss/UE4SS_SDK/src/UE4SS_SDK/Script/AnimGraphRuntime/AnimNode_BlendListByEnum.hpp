#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_BlendListBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_BlendListByEnum : public WSDK::FAnimNode_BlendListBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FAnimNode_BlendListByEnum& operator=(const FAnimNode_BlendListByEnum& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<int32> EnumToPoseIndex{}; // 0x98
        uint8 ActiveEnumValue{}; // 0xA8
        uint8 padding_1[0x7]{}; // 0xA9

        // Functions.
    };


}
