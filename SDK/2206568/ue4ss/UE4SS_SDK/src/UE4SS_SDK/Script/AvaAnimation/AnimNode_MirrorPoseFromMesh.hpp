#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x10
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_MirrorPoseFromMesh : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x228;
        }

        FAnimNode_MirrorPoseFromMesh& operator=(const FAnimNode_MirrorPoseFromMesh& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<USkeletalMeshComponent> SourceMeshComponent{}; // 0x10
        uint8 bUseAttachedParent : 1{}; // 0x18 (0x1)
        uint8 bCopyCurves : 1{}; // 0x18 (0x2)
        uint8 padding_1 : 1{}; // 0x18 (0x4)
        uint8 padding_2 : 1{}; // 0x18 (0x8)
        uint8 padding_3 : 1{}; // 0x18 (0x10)
        uint8 padding_4 : 1{}; // 0x18 (0x20)
        uint8 padding_5 : 1{}; // 0x18 (0x40)
        uint8 padding_6 : 1{}; // 0x18 (0x80)
        bool bCopyCustomAttributes{}; // 0x19
        uint8 bUseMeshPose : 1{}; // 0x1A (0x1)
        uint8 padding_7 : 1{}; // 0x1A (0x2)
        uint8 padding_8 : 1{}; // 0x1A (0x4)
        uint8 padding_9 : 1{}; // 0x1A (0x8)
        uint8 padding_10 : 1{}; // 0x1A (0x10)
        uint8 padding_11 : 1{}; // 0x1A (0x20)
        uint8 padding_12 : 1{}; // 0x1A (0x40)
        uint8 padding_13 : 1{}; // 0x1A (0x80)
        uint8 padding_14[0x1]{}; // 0x1B
        FName RootBoneToCopy{}; // 0x1C
        uint8 padding_15[0x204]{}; // 0x24

        // Functions.
    };


}
