#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupDebug : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x1]{}; // 0x28
        bool bDrawTargetFootprint{}; // 0x29
        uint8 padding_2[0x2]{}; // 0x2A
        float DrawTesselation{}; // 0x2C
        float DrawThickness{}; // 0x30
        float DrawFarThickness{}; // 0x34
        FColor DrawColorWithoutTargets{}; // 0x38
        FColor DrawColorWithValidTargets{}; // 0x3C
        FColor DrawColorWithInvalidTargets{}; // 0x40
        uint8 padding_3[0x4]{}; // 0x44

        // Functions.
    };


}
