#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_LeadPlayer_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        float PlayerTetherDist{}; // 0x30
        float PlayerInsideDist{}; // 0x34
        float StrafeDist{}; // 0x38
        float MinDistFromTarget{}; // 0x3C
        float CircleAngle{}; // 0x40
        float PlayerPerceptionSafeDist{}; // 0x44

        // Functions.
    };


}
