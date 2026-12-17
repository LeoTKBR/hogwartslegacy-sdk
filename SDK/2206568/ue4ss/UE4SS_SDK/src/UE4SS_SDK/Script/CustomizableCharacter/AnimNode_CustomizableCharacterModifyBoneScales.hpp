#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/AnimNode_SkeletalControlBase.hpp>

namespace WSDK
{
    class UCustomizableCharacterComponent;

    // Super Size: 0xC8
    // Size: 0x100 (unaligned: 0x100, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_CustomizableCharacterModifyBoneScales : public WSDK::FAnimNode_SkeletalControlBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FAnimNode_CustomizableCharacterModifyBoneScales& operator=(const FAnimNode_CustomizableCharacterModifyBoneScales& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UCustomizableCharacterComponent* CustomizableCharacterComponent{}; // 0xC8
        uint8 padding_1[0x30]{}; // 0xD0

        // Functions.
    };


}
