#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>

namespace WSDK
{
    // Super Size: 0x870
    // Size: 0x878 (unaligned: 0x878, alignment: 0x8)
    class RC_UE4SS_SDK_API AFiniteSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        int32 FiniteLevel{}; // 0x870
        bool bRemoveSpellsFromOtherCasters{}; // 0x874
        bool bRemoveBuffs{}; // 0x875
        uint8 padding_1[0x2]{}; // 0x876

        // Functions.
    };


}
