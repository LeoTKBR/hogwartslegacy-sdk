#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/NameProvider.hpp>

namespace WSDK
{
    class UBoolProvider;
    class UNameProvider;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UName_Conditional : public WSDK::UNameProvider
    {
    public:
        // Properties.
        UBoolProvider* Condition{}; // 0x28
        UNameProvider* Value{}; // 0x30

        // Functions.
    };


}
