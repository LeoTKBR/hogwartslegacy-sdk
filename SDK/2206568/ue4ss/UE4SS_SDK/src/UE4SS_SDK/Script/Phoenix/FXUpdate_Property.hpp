#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMultiFXUse.hpp>
#include <UE4SS_SDK/Script/Phoenix/FXUpdate_Tick.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x80
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UFXUpdate_Property : public WSDK::UFXUpdate_Tick
    {
    public:
        // Properties.
        EMultiFXUse PropertySource{}; // 0x80
        uint8 padding_1[0x3]{}; // 0x81
        FName SourcePropertyName{}; // 0x84
        FName TargetPropertyName{}; // 0x8C
        uint8 padding_2[0x4]{}; // 0x94

        // Functions.
    };


}
