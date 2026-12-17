#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_MaterialParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialParameterVector : public WSDK::UMultiFX2_MaterialParameterBase
    {
    public:
        // Properties.
        FVector VectorParameter{}; // 0x90
        uint8 padding_1[0x4]{}; // 0x9C

        // Functions.
    };


}
