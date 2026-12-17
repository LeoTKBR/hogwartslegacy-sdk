#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequence.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/LevelSequence/LevelSequence.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequence;
    class USkeletalMesh;

    // Super Size: 0x1C8
    // Size: 0x220 (unaligned: 0x220, alignment: 0x8)
    class RC_UE4SS_SDK_API UControlRigSequence : public WSDK::ULevelSequence
    {
    public:
        // Properties.
        TSoftObjectPtr<UAnimSequence> LastExportedToAnimationSequence{}; // 0x1C8
        TSoftObjectPtr<USkeletalMesh> LastExportedUsingSkeletalMesh{}; // 0x1F0
        float LastExportedFrameRate{}; // 0x218
        uint8 padding_1[0x4]{}; // 0x21C

        // Functions.
    };


}
