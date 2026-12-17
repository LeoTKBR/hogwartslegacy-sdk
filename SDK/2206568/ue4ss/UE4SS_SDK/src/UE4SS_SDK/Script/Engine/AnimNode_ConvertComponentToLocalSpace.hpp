#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentSpacePoseLink.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_ConvertComponentToLocalSpace : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FAnimNode_ConvertComponentToLocalSpace& operator=(const FAnimNode_ConvertComponentToLocalSpace& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FComponentSpacePoseLink ComponentPose{}; // 0x10

        // Functions.
    };


}
