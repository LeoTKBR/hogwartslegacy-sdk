#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BTTask_SetBlackboardValue.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_SetBlackboardInt : public WSDK::UBTTask_SetBlackboardValue
    {
    public:
        // Properties.
        int32 Value{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
