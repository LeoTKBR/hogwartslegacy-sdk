#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigEvent.hpp>

namespace WSDK
{
    class UFloatProvider;

    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigSelfPlusEvent : public WSDK::UTimeRigEvent
    {
    public:
        // Properties.
        UFloatProvider* OffsetProvider{}; // 0x30

        // Functions.
    };


}
