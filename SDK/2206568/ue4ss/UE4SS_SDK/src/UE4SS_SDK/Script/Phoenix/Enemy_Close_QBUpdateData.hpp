#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Close_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        float StartDistance{}; // 0x30
        float EndDistance{}; // 0x34
        bool bStopWhenEnding{}; // 0x38
        bool bOutCanCloseIfInRange{}; // 0x39
        uint8 padding_1[0x2]{}; // 0x3A
        float Timeout{}; // 0x3C

        // Functions.
    };


}
