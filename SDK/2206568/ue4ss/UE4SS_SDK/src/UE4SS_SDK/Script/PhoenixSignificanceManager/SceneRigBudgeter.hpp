#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PhoenixSignificanceManager/Budgeter.hpp>

namespace WSDK
{
    // Super Size: 0x40
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigBudgeter : public WSDK::UBudgeter
    {
    public:
        // Properties.
        uint8 padding_1[0x28]{}; // 0x40

        // Functions.
    };


}
