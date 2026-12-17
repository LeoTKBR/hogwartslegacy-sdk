#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    class AStoryGraphActor;
    class UStoryNode_Custom;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryNodeState_Custom : public RC::Unreal::UObject
    {
    public:
        // Properties.
        AStoryGraphActor* OwningActor{}; // 0x28
        UStoryNode_Custom* Definition{}; // 0x30

        // Functions.
    };


}
