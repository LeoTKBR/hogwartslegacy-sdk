#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNode_Base.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimGroupRole.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimSyncGroupScope.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x10
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAnimNode_AssetPlayerBase : public WSDK::FAnimNode_Base
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FAnimNode_AssetPlayerBase& operator=(const FAnimNode_AssetPlayerBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName GroupName{}; // 0x10
        TEnumAsByte<EAnimGroupRole::Type> GroupRole{}; // 0x18
        EAnimSyncGroupScope GroupScope{}; // 0x19
        bool bIgnoreForRelevancyTest{}; // 0x1A
        uint8 padding_1[0x1]{}; // 0x1B
        float BlendWeight{}; // 0x1C
        float InternalTimeAccumulator{}; // 0x20
        uint8 padding_2[0x14]{}; // 0x24

        // Functions.
    };


}
