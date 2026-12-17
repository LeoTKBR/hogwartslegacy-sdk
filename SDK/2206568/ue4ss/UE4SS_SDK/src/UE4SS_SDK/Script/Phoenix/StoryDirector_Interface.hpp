#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameters.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IStoryDirector_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void StoryEnded(UObject* inSceneRigStory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StoryDirector_Interface:StoryEnded", 8)
            UE_COPY_PROPERTY_CUSTOM(inSceneRigStory, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupStorySceneRigProp(FSceneRigParameters& outParameters)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StoryDirector_Interface:SetupStorySceneRigProp", 136)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outParameters, FSceneRigParameters, 0x0)
        }
        void SetupStorySceneRigConnection(FSceneRigParameters& outParameters, int32 InConnectionIndex, int32 InChannel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StoryDirector_Interface:SetupStorySceneRigConnection", 144)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InChannel, int32, 0x8C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outParameters, FSceneRigParameters, 0x0)
        }
        void ParticipantFinishedExit(UObject* inParticipant, int32 InConnectionIndex, FName inSocialSemantic, bool inTestForMovementMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StoryDirector_Interface:ParticipantFinishedExit", 21)
            UE_COPY_PROPERTY_CUSTOM(inParticipant, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(inSocialSemantic, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(inTestForMovementMode, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void ParticipantFinishedEnter(UObject* inParticipant, int32 InConnectionIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StoryDirector_Interface:ParticipantFinishedEnter", 12)
            UE_COPY_PROPERTY_CUSTOM(inParticipant, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InConnectionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void NotifyAllStoriesOfEvent(FName InEventName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.StoryDirector_Interface:NotifyAllStoriesOfEvent", 8)
            UE_COPY_PROPERTY_CUSTOM(InEventName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
