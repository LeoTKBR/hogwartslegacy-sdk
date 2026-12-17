#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigInitializingBehavior.hpp>
#include <UE4SS_SDK/Script/TimeRig/ReferencedTimeRigBindings.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigInterval.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UTimeRigElement;
    class UTimeRigEvent;
    class UTimeRig_StoryGraph;

    // Super Size: 0x88
    // Size: 0x168 (unaligned: 0x168, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRig : public WSDK::UTimeRigInterval
    {
    public:
        // Properties.
        TMap<FName, FReferencedTimeRigBindings> ReferencedTimeRigBindings{}; // 0x88
        TSet<UTimeRigEvent*> EventHull{}; // 0xD8
        uint8 padding_1[0x10]{}; // 0x128
        TArray<UTimeRigElement*> ChildElements{}; // 0x138
        ETimeRigInitializingBehavior InitializingBehavior{}; // 0x148
        uint8 padding_2[0x3]{}; // 0x149
        int32 RandomSeed{}; // 0x14C
        UTimeRig_StoryGraph* StoryGraph{}; // 0x150
        TArray<FName> WarmUpTags{}; // 0x158

        // Functions.
    };


}
