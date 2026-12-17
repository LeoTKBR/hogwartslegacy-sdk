#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/PoseLink.hpp>

namespace WSDK
{
    class UCustomizableCharacterComponent;

    // Super Size: 0x10
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CustomizableCharacterLocalModifyBoneScales : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FAnimNode_CustomizableCharacterLocalModifyBoneScales& operator=(const FAnimNode_CustomizableCharacterLocalModifyBoneScales& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPoseLink BasePose{}; // 0x10
        int32 LODThreshold{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        UCustomizableCharacterComponent* CustomizableCharacterComponent{}; // 0x28
        uint8 padding_2[0x30]{}; // 0x30

        // Functions.
    };


}
