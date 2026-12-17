#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ablExecuteTaskSubScratchPad.hpp>

namespace WSDK
{
    class UEnemy_SpawnSpiders;

    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API Uabl_SpiderAttack_SubScratchPad : public WSDK::UablExecuteTaskSubScratchPad
    {
    public:
        // Properties.
        UEnemy_SpawnSpiders* SpawnSpidersPtr{}; // 0x28

        // Functions.
    };


}
