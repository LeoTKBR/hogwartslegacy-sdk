#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_InstanceQBUpdateData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_BackOnNav_InstanceQBUpdateData : public WSDK::UEnemy_InstanceQBUpdateData
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x30

        // Functions.
    };


}
