#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/FireOnceSpellTool.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UMultiFX2_Base;

    // Super Size: 0x870
    // Size: 0x888 (unaligned: 0x888, alignment: 0x8)
    class RC_UE4SS_SDK_API AConfundoSpellTool : public WSDK::AFireOnceSpellTool
    {
    public:
        // Properties.
        TArray<UMultiFX2_Base*> ConfundoFX2{}; // 0x870
        float DazeTime{}; // 0x880
        uint8 padding_1[0x4]{}; // 0x884

        // Functions.
    };


}
