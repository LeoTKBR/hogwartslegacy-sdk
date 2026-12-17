#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXAdjustments.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAdjustments_OnGround : public WSDK::UFXAdjustments
    {
    public:
        // Properties.
        float TraceDistance{}; // 0x28
        float TraceRadius{}; // 0x2C
        bool bPlayIfNoGround{}; // 0x30
        bool bUseGroundTarget{}; // 0x31
        bool bUseGroundPosition{}; // 0x32
        bool bUseGoundNormalOrientation{}; // 0x33
        uint8 padding_1[0x4]{}; // 0x34

        // Functions.
    };


}
