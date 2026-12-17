#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilManagerEffectName.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblGameRenderStencil : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FStencilManagerEffectName StencilEffect{}; // 0x70
        bool resetStencilOnExit{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79

        // Functions.
    };


}
