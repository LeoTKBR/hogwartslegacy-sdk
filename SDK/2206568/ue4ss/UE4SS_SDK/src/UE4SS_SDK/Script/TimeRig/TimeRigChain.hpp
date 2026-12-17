#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigInterval.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTimeRigElement;

    // Super Size: 0x88
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigChain : public WSDK::UTimeRigInterval
    {
    public:
        // Properties.
        FLinearColor Color{}; // 0x88
        TArray<UTimeRigElement*> ChildElements{}; // 0x98

        // Functions.
    };


}
