#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimInstanceProxy_RetrieveActorTransform.hpp>

namespace WSDK
{
    // Super Size: 0x770
    // Size: 0xA50 (unaligned: 0xA50, alignment: 0x10)
    struct RC_UE4SS_SDK_API FSceneRigAnimInstanceProxy : public WSDK::FAnimInstanceProxy_RetrieveActorTransform
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA50;
        }

        FSceneRigAnimInstanceProxy& operator=(const FSceneRigAnimInstanceProxy& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x2E0]{}; // 0x770

        // Functions.
    };


}
