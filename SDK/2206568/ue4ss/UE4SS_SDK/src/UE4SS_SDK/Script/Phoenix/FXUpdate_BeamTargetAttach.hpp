#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>

namespace WSDK
{
    class UMultiFX2_BeamTargetBase;

    // Super Size: 0x80
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_BeamTargetAttach : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        UMultiFX2_BeamTargetBase* TargetType{}; // 0x80
        float InterpolationWeight{}; // 0x88
        uint8 padding_1[0x4]{}; // 0x8C

        // Functions.
    };


}
