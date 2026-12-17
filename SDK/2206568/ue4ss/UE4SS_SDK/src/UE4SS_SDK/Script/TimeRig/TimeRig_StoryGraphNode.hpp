#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UTimeRig_StoryGraphEdge;
    class UTimeRig_StoryGraphNode;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRig_StoryGraphNode : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<UTimeRig_StoryGraphNode*> ParentNodes{}; // 0x28
        TArray<UTimeRig_StoryGraphNode*> ChildrenNodes{}; // 0x38
        TMap<UTimeRig_StoryGraphNode*, UTimeRig_StoryGraphEdge*> Edges{}; // 0x48

        // Functions.
    };


}
