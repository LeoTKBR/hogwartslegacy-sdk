#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/AdditionalProjectiles.hpp>
#include <UE4SS_SDK/Script/Phoenix/SpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x7F0
    // Size: 0x870 (unaligned: 0x870, alignment: 0x8)
    class RC_UE4SS_SDK_API AFireOnceSpellTool : public WSDK::ASpellTool
    {
    public:
        // Properties.
        TArray<FAdditionalProjectiles> AdditionalProjectiles{}; // 0x7F0
        uint8 padding_1[0x70]{}; // 0x800

        // Functions.
    };


}
