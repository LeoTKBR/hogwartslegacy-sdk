#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialCapitalStatusIDs.hpp>
#include <UE4SS_SDK/Script/Phoenix/SocialSemanticIDs.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x14 (unaligned: 0x14, alignment: 0x4)
    struct RC_UE4SS_SDK_API FPeopleInformation
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x14;
        }

        FPeopleInformation& operator=(const FPeopleInformation& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName PersonName{}; // 0x0
        FName SubtypeID{}; // 0x8
        TEnumAsByte<SocialSemanticIDs> HouseID{}; // 0x10
        TEnumAsByte<SocialCapitalStatusIDs> SocialCap{}; // 0x11
        EKnowledgeLevel CurrentKnowledgeLevel{}; // 0x12
        uint8 padding_1[0x1]{}; // 0x13

        // Functions.
    };


}
