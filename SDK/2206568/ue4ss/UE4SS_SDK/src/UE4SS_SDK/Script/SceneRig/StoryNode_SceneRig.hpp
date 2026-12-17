#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/StoryNode_Script.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigInitializingBehavior.hpp>

namespace WSDK
{
    class UObject;
    class USceneRig;
    class USceneRigProvider;

    // Super Size: 0xC0
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x8)
    class RC_UE4SS_SDK_API UStoryNode_SceneRig : public WSDK::UStoryNode_Script
    {
    public:
        // Properties.
        USceneRigProvider* StorySR{}; // 0xC0
        ETimeRigInitializingBehavior InitializingBehavior{}; // 0xC8
        bool bSkippable{}; // 0xC9
        uint8 padding_1[0x6]{}; // 0xCA

        // Functions.
        USceneRig* GetSceneRigBP(UObject* Caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.StoryNode_SceneRig:GetSceneRigBP", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRig*, 0x8)
        }
    };


}
