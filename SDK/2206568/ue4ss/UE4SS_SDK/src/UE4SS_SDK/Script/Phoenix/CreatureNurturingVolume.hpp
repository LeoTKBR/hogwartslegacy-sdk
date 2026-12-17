#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreatureNurturingVolumeBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ACreatureNurturingVolume : public WSDK::ACreatureNurturingVolumeBase
    {
    public:
        // Properties.
        FName NurturingSpaceID{}; // 0x258

        // Functions.
    };


}
