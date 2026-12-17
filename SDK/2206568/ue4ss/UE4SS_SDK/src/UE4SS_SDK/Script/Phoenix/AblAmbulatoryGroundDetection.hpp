#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblTaskCondition.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAmbulatoryGroundDetection : public WSDK::UAblTaskCondition
    {
    public:
        // Properties.
        float OnGroundDistance{}; // 0x28
        bool bGroundMustBeWalkable{}; // 0x2C
        bool bGroundMustNotBePawn{}; // 0x2D
        bool bInverse{}; // 0x2E
        uint8 padding_1[0x1]{}; // 0x2F

        // Functions.
    };


}
