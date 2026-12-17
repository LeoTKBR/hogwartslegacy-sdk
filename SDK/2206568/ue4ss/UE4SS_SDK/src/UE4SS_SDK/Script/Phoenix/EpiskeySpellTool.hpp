#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>

namespace WSDK
{
    // Super Size: 0x7F0
    // Size: 0x7F8 (unaligned: 0x7F8, alignment: 0x8)
    class RC_UE4SS_SDK_API AEpiskeySpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        float HealingAmount{}; // 0x7F0
        float Radius{}; // 0x7F4

        // Functions.
    };


}
