#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineTraceTestActorCollisionChannel.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineTraceTestActorObjectTypeQuery.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineTraceTestActorQueryMobilityType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ELineTraceTestActorTraceType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x248
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ALineTraceTestActor : public WSDK::AActor
    {
    public:
        // Properties.
        float TraceLength{}; // 0x248
        bool bTraceComplex{}; // 0x24C
        ELineTraceTestActorQueryMobilityType QueryMobilityType{}; // 0x24D
        ELineTraceTestActorTraceType LineTraceBy{}; // 0x24E
        ELineTraceTestActorCollisionChannel SelectedChannel{}; // 0x24F
        ELineTraceTestActorObjectTypeQuery SelectedObjectType{}; // 0x250
        uint8 padding_1[0x3]{}; // 0x251
        FName SelectedProfileName{}; // 0x254
        uint8 padding_2[0x4]{}; // 0x25C

        // Functions.
    };


}
