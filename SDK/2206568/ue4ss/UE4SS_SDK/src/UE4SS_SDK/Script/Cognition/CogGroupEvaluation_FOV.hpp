#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Cognition/CogGroupEvaluation.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UCogGroupEvaluation_FOV : public WSDK::UCogGroupEvaluation
    {
    public:
        // Properties.
        float FOV{}; // 0x30
        bool bAutoAcceptIfFootprintOverlap{}; // 0x34
        bool bUseTargetFootprintForFOV{}; // 0x35
        bool bIgnoreForSticky{}; // 0x36
        uint8 padding_1[0x1]{}; // 0x37

        // Functions.
    };


}
