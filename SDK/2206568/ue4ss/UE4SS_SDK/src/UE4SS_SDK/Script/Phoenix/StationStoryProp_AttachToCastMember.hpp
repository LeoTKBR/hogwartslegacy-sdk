#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StationStoryPropAttachment.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStageRole.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UStationStoryProp_AttachToCastMember : public WSDK::UStationStoryPropAttachment
    {
    public:
        // Properties.
        FSceneRigStageRole AttachParent{}; // 0x28
        FString AttachSocket{}; // 0x30

        // Functions.
    };


}
