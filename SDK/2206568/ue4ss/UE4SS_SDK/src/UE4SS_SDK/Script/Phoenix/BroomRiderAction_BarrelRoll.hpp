#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/BroomRiderActionBase.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBarrelRollDirection.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UBroomRiderAction_BarrelRoll : public WSDK::UBroomRiderActionBase
    {
    public:
        // Properties.
        EBarrelRollDirection RollDirection{}; // 0x38
        uint8 padding_1[0xC]{}; // 0x3C

        // Functions.
    };


}
