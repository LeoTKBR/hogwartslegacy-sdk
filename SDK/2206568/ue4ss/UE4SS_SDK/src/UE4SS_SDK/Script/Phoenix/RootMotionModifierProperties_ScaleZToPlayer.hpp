#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/RootMotionModifierProperties.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMesh;

    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API URootMotionModifierProperties_ScaleZToPlayer : public WSDK::URootMotionModifierProperties
    {
    public:
        // Properties.
        USkeletalMesh* SkeletalMesh{}; // 0x30
        FName BoneName{}; // 0x38

        // Functions.
    };


}
