#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimMetaData.hpp>
#include <UE4SS_SDK/Script/SceneRig/ESceneRigCameraAttachment.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRigCameraMetadata : public WSDK::UAnimMetaData
    {
    public:
        // Properties.
        ESceneRigCameraAttachment Attachment{}; // 0x28
        uint8 padding_1[0x7]{}; // 0x29

        // Functions.
    };


}
