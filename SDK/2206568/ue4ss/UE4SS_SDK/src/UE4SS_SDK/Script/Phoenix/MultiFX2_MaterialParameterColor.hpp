#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiFX2_MaterialParameterBase.hpp>

namespace WSDK
{
    // Super Size: 0x90
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2_MaterialParameterColor : public WSDK::UMultiFX2_MaterialParameterBase
    {
    public:
        // Properties.
        FLinearColor ColorParameter{}; // 0x90

        // Functions.
    };


}
