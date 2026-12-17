#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigInterval.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTimeRigElement;

    // Super Size: 0x88
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigRule : public WSDK::UTimeRigInterval
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x88
        TArray<UTimeRigElement*> BakedChildren{}; // 0x90

        // Functions.
    };


}
