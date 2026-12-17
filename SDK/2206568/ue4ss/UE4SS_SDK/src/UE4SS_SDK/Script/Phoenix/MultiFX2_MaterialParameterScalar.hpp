#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_MaterialParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialParameterScalar : public WSDK::UMultiFX2_MaterialParameterBase
    {
    public:
        // Properties.
        float ScalarParameter{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x94

        // Functions.
    };


}
