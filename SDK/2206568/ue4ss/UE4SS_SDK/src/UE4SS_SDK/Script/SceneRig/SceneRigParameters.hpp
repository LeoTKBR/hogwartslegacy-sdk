#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;
    class USceneRigParameter;
    class USceneRigStageParameterBlock;
    class UTimeRig_StoryGraph;
    class UTimeRig_StoryGraphNode;

    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigParameters
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FSceneRigParameters& operator=(const FSceneRigParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        TMap<FString, USceneRigParameter*> Parameters{}; // 0x8
        USceneRigStageParameterBlock* StageParameters{}; // 0x58
        UObject* WorldContext{}; // 0x60
        UTimeRig_StoryGraph* StoryGraph{}; // 0x68
        UTimeRig_StoryGraphNode* StoryNode{}; // 0x70
        uint8 padding_2[0x10]{}; // 0x78

        // Functions.
    };


}
