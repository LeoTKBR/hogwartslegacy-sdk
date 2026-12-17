#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimGroupRole.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimSyncGroupScope.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC (unaligned: 0xC, alignment: 0x4)
    struct RC_UE4SS_SDK_API FAnimationGroupReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC;
        }

        FAnimationGroupReference& operator=(const FAnimationGroupReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName GroupName{}; // 0x0
        TEnumAsByte<EAnimGroupRole::Type> GroupRole{}; // 0x8
        EAnimSyncGroupScope GroupScope{}; // 0x9
        uint8 padding_1[0x2]{}; // 0xA

        // Functions.
    };


}
