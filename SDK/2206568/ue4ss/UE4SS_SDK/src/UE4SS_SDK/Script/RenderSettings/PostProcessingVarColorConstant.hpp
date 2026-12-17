#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/RenderSettings/PostProcessingVarColorBase.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UPostProcessingVarColorConstant : public WSDK::UPostProcessingVarColorBase
    {
    public:
        // Properties.
        FLinearColor Value{}; // 0x30

        // Functions.
    };


}
