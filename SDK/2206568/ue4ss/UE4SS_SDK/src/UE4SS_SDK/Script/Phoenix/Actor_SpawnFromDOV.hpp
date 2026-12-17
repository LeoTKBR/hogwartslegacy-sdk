#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/Actor_SpawnFromDOVBase.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/WorldActorReference.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_SpawnFromDOV : public WSDK::UActor_SpawnFromDOVBase
    {
    public:
        // Properties.
        FWorldActorReference DOVActorReference{}; // 0x50

        // Functions.
    };


}
