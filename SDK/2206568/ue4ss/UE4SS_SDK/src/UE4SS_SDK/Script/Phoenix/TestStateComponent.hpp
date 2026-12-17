#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ObjectStateData.hpp>
#include <UE4SS_SDK/Script/Phoenix/RepairData.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x3A0 (unaligned: 0x3A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UTestStateComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        FObjectStateData ObjectStateData{}; // 0xD0
        FRepairData RepairData{}; // 0x168

        // Functions.
    };


}
