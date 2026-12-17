#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class UConversationPreset_InitialTransform;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FConversation_InitialTransformSettings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FConversation_InitialTransformSettings& operator=(const FConversation_InitialTransformSettings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UConversationPreset_InitialTransform* TransformType{}; // 0x0
        bool CheckGroundCollision{}; // 0x8
        bool CheckNavMesh{}; // 0x9
        uint8 padding_1[0x6]{}; // 0xA

        // Functions.
    };


}
