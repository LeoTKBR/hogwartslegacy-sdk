#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTimeRig_StoryGraphEdge;
    class UTimeRig_StoryGraphNode;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRig_StoryGraph : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString Name{}; // 0x28
        TArray<UTimeRig_StoryGraphNode*> RootNodes{}; // 0x38
        TArray<UTimeRig_StoryGraphNode*> AllNodes{}; // 0x48
        TArray<UTimeRig_StoryGraphEdge*> AllEdges{}; // 0x58
        bool bEdgeEnabled{}; // 0x68
        bool bPersistent{}; // 0x69
        uint8 padding_1[0x6]{}; // 0x6A
        TArray<TSoftObjectPtr<UWorld>> StageLevels{}; // 0x70

        // Functions.
        void Print(bool ToConsole, bool ToScreen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRig_StoryGraph:Print", 2)
            UE_COPY_PROPERTY_CUSTOM(ToConsole, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ToScreen, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void GetNodesByLevel(int32 Level, TArray<UTimeRig_StoryGraphNode*>& Nodes)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRig_StoryGraph:GetNodesByLevel", 24)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Nodes, TArray<UTimeRig_StoryGraphNode*>, 0x8)
        }
        int32 GetLevelNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/TimeRig.TimeRig_StoryGraph:GetLevelNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
