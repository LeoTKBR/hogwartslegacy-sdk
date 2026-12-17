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
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRCAssetFilter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FRCAssetFilter& operator=(const FRCAssetFilter& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> PackageNames{}; // 0x0
        TArray<FName> PackagePaths{}; // 0x10
        TArray<FName> ClassNames{}; // 0x20
        TSet<FName> RecursiveClassesExclusionSet{}; // 0x30
        bool RecursiveClasses{}; // 0x80
        bool RecursivePaths{}; // 0x81
        uint8 padding_1[0x6]{}; // 0x82

        // Functions.
    };


}
