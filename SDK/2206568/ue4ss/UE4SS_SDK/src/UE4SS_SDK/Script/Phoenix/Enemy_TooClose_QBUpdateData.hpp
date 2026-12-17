#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_TooClose_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        float TooCloseDist{}; // 0x30
        float TooCloseDistStop{}; // 0x34
        bool bTeammateTooCloseCheck{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        float TeammateTooCloseDist{}; // 0x3C
        float TeammateTooCloseDistStop{}; // 0x40
        uint8 padding_2[0x4]{}; // 0x44

        // Functions.
    };


}
