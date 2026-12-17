#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimation.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_AssetPlayerBase.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_AbilityAnimPlayer : public WSDK::FAnimNode_AssetPlayerBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FAnimNode_AbilityAnimPlayer& operator=(const FAnimNode_AbilityAnimPlayer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FAblAnimation AblAnimation{}; // 0x38

        // Functions.
    };


}
