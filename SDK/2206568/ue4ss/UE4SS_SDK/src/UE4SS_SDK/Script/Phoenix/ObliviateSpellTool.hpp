#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>

namespace WSDK
{
    // Super Size: 0x870
    // Size: 0x878 (unaligned: 0x878, alignment: 0x8)
    class RC_UE4SS_SDK_API AObliviateSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        float DazeTime{}; // 0x870
        uint8 padding_1[0x4]{}; // 0x874

        // Functions.
    };


}
