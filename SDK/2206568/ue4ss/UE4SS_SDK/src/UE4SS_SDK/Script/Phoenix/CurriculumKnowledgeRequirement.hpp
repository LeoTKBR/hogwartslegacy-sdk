#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCurriculumKnowledgeRequirement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FCurriculumKnowledgeRequirement& operator=(const FCurriculumKnowledgeRequirement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString KnowledgeCardName{}; // 0x0
        int32 RequiredLevel{}; // 0x10
        int32 CurrentLevel{}; // 0x14

        // Functions.
    };


}
