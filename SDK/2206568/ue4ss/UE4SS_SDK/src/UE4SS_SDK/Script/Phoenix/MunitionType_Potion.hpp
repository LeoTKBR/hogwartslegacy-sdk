#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MunitionType_SubsonicSpell.hpp>

namespace WSDK
{
    // Super Size: 0x538
    // Size: 0x540 (unaligned: 0x540, alignment: 0x8)
    class RC_UE4SS_SDK_API AMunitionType_Potion : public WSDK::AMunitionType_SubsonicSpell
    {
    public:
        // Properties.
        float SpawnDistance{}; // 0x538
        uint8 padding_1[0x4]{}; // 0x53C

        // Functions.
    };


}
