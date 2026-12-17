#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimInstance.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x10)
    class RC_UE4SS_SDK_API URailTravelStatue_AnimInstance : public WSDK::UAnimInstance
    {
    public:
        // Properties.
        float Turn{}; // 0x2B8
        float Speed{}; // 0x2BC

        // Functions.
    };


}
