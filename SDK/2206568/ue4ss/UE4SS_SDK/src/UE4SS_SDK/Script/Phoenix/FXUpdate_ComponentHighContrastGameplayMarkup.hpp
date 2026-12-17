#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EHighContrastGameplayMarkup.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_ComponentHighContrastGameplayMarkupBase.hpp>

namespace WSDK
{
    // Super Size: 0x88
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_ComponentHighContrastGameplayMarkup : public WSDK::UFXUpdate_ComponentHighContrastGameplayMarkupBase
    {
    public:
        // Properties.
        EHighContrastGameplayMarkup StencilValue{}; // 0x88
        uint8 padding_1[0x7]{}; // 0x89

        // Functions.
    };


}
