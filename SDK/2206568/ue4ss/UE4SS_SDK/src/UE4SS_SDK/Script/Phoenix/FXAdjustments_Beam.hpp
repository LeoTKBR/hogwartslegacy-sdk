#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MultiFX2/FXAdjustments.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXBeamSource.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXLocation.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXAdjustments_Beam : public WSDK::UFXAdjustments
    {
    public:
        // Properties.
        EMultiFXBeamSource SourceObject{}; // 0x28
        EMultiFXLocation SourceLocation{}; // 0x29
        EMultiFXLocation TargetLocation{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
