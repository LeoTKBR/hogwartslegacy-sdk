#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEditorMapPerformanceTestDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FEditorMapPerformanceTestDefinition& operator=(const FEditorMapPerformanceTestDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSoftObjectPath PerformanceTestmap{}; // 0x0
        int32 TestTimer{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C

        // Functions.
    };


}
