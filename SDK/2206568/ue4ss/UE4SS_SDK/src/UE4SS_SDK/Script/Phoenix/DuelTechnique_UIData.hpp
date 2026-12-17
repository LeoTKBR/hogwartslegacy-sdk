#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FDuelTechnique_UIData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FDuelTechnique_UIData& operator=(const FDuelTechnique_UIData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString TechniqueDesc{}; // 0x0
        int32 Value{}; // 0x10
        bool ValueIsCount{}; // 0x14
        uint8 padding_1[0x3]{}; // 0x15
        FName TechniqueID{}; // 0x18

        // Functions.
    };


}
