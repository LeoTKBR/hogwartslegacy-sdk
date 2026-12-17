#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblLeavingNavMeshTaskCondition : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        float MinSpeed{}; // 0x28
        float Distance{}; // 0x2C
        float DotProductCheck{}; // 0x30
        bool bCheckForCollision{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35

        // Functions.
    };


}
