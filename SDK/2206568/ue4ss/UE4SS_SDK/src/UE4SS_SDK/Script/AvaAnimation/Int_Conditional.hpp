#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/IntProvider.hpp>

namespace WSDK
{
    class UBoolProvider;
    class UIntProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UInt_Conditional : public WSDK::UIntProvider
    {
    public:
        // Properties.
        UBoolProvider* Condition{}; // 0x28
        UIntProvider* Value{}; // 0x30

        // Functions.
    };


}
