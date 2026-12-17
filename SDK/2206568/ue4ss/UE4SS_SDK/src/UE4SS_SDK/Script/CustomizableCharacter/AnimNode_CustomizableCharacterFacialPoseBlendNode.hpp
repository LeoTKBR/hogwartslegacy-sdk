#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_PoseBlendNode.hpp>

namespace WSDK
{
    class UCustomizableCharacterComponent;

    // Super Size: 0xA0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CustomizableCharacterFacialPoseBlendNode : public WSDK::FAnimNode_PoseBlendNode
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FAnimNode_CustomizableCharacterFacialPoseBlendNode& operator=(const FAnimNode_CustomizableCharacterFacialPoseBlendNode& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0xA0
        UCustomizableCharacterComponent* CustomizableCharacterComponent{}; // 0xA8

        // Functions.
    };


}
