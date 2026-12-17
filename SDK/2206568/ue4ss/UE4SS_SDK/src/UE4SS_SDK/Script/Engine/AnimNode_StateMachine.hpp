#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_StateMachine : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FAnimNode_StateMachine& operator=(const FAnimNode_StateMachine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 StateMachineIndexInClass{}; // 0x10
        int32 MaxTransitionsPerFrame{}; // 0x14
        bool bSkipFirstUpdateTransition{}; // 0x18
        bool bReinitializeOnBecomingRelevant{}; // 0x19
        uint8 padding_1[0x96]{}; // 0x1A

        // Functions.
    };


}
