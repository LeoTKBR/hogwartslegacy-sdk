#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeLevel.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FKnowledgeAuthority
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FKnowledgeAuthority& operator=(const FKnowledgeAuthority& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName SubjectID{}; // 0x0
        FName AuthorityID{}; // 0x8
        EKnowledgeLevel Level{}; // 0x10
        uint8 padding_1[0x3]{}; // 0x11
        int32 SocialCapital{}; // 0x14

        // Functions.
    };


}
