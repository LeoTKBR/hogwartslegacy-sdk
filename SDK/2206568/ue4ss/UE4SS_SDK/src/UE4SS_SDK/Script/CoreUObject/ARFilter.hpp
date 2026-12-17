#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FARFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xF0;
        }

        FARFilter& operator=(const FARFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> PackageNames{}; // 0x0
        TArray<FName> PackagePaths{}; // 0x10
        TArray<FName> ObjectPaths{}; // 0x20
        TArray<FName> ClassNames{}; // 0x30
        uint8 padding_1[0x50]{}; // 0x40
        TSet<FName> RecursiveClassesExclusionSet{}; // 0x90
        bool bRecursivePaths{}; // 0xE0
        bool bRecursiveClasses{}; // 0xE1
        bool bIncludeOnlyOnDiskAssets{}; // 0xE2
        uint8 padding_2[0xD]{}; // 0xE3

        // Functions.
    };


}
