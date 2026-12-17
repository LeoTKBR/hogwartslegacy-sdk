#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETurnInType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCurriculumRequirements_Updated
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FCurriculumRequirements_Updated& operator=(const FCurriculumRequirements_Updated& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        ETurnInType TurnInType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString TurnInID{}; // 0x8
        FString TurnInNPC{}; // 0x18
        int32 Quantity{}; // 0x28
        int32 Tier{}; // 0x2C
        FString Detail{}; // 0x30
        TArray<FName> RelatedItems{}; // 0x40

        // Functions.
    };


}
