#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/AIModule/EAIParamType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAIDynamicParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAIDynamicParam& operator=(const FAIDynamicParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ParamName{}; // 0x0
        EAIParamType ParamType{}; // 0x8
        uint8 padding_1[0x3]{}; // 0x9
        float Value{}; // 0xC
        FBlackboardKeySelector BBKey{}; // 0x10

        // Functions.
    };


}
