#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_MaterialParameterBase.hpp>

namespace WSDK
{
    class UCurveBase;

    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialParameterCurve : public WSDK::UMultiFX2_MaterialParameterBase
    {
    public:
        // Properties.
        UCurveBase* CurveParameter{}; // 0x90
        float UpdateRate{}; // 0x98
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
