#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Actor_SpawnFromDOVBase.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_SpawnFromDOVWithName : public WSDK::UActor_SpawnFromDOVBase
    {
    public:
        // Properties.
        FName DOVActorName{}; // 0x50

        // Functions.
    };


}
