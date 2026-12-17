#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Enemy_QBUpdateData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnemy_Around_QBUpdateData : public WSDK::UEnemy_QBUpdateData
    {
    public:
        // Properties.
        float MinAngle{}; // 0x30
        float MaxAngle{}; // 0x34

        // Functions.
    };


}
