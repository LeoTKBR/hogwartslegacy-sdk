#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_TransitionResult : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FAnimNode_TransitionResult& operator=(const FAnimNode_TransitionResult& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bCanEnterTransition{}; // 0x10
        uint8 padding_1[0x17]{}; // 0x11

        // Functions.
    };


}
