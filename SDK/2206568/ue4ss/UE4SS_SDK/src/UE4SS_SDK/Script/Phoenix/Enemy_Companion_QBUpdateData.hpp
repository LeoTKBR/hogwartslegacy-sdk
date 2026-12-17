#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Companion_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        float PlayerTetherDist{}; // 0x30
        float PlayerInsideDist{}; // 0x34
        float StrafeDist{}; // 0x38
        float MinDistFromTarget{}; // 0x3C

        // Functions.
    };


}
