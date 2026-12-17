#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Inertialization.hpp>

namespace WSDK
{
    class UAnimationComponent;

    // Super Size: 0x70
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_AvaInertialization : public WSDK::FAnimNode_Inertialization
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x80;
        }

        FAnimNode_AvaInertialization& operator=(const FAnimNode_AvaInertialization& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UAnimationComponent* AnimComponent{}; // 0x70
        uint8 padding_1[0x8]{}; // 0x78

        // Functions.
    };


}
