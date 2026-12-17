#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialActionTypes.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCapitalChangeReasons.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSocapAmendInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FSocapAmendInfo& operator=(const FSocapAmendInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        AActor* MyActor{}; // 0x0
        FString MyActorName{}; // 0x8
        FName MyActorSubtype{}; // 0x18
        int32 Delta{}; // 0x20
        TEnumAsByte<SocialActionTypes> Action{}; // 0x24
        TEnumAsByte<SocialCapitalChangeReasons> Reason{}; // 0x25
        TEnumAsByte<SocialSemanticIDs> Semantic{}; // 0x26
        uint8 padding_1[0x1]{}; // 0x27
        int32 StatusNameHint{}; // 0x28
        uint8 padding_2[0x4]{}; // 0x2C

        // Functions.
    };


}
