#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_InstanceQBUpdateData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Duel_InstanceQBUpdateData : public WSDK::UEnemy_InstanceQBUpdateData
    {
    public:
        // Properties.
        uint8 padding_1[0x44]{}; // 0x30
        FVector EndPoint1{}; // 0x74
        FVector EndPoint2{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x8C

        // Functions.
    };


}
