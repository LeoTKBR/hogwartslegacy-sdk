#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5 (unaligned: 0x5, alignment: 0x1)
    struct RC_UE4SS_SDK_API FAssetRegistryDependencyOptions
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5;
        }

        FAssetRegistryDependencyOptions& operator=(const FAssetRegistryDependencyOptions& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bIncludeSoftPackageReferences{}; // 0x0
        bool bIncludeHardPackageReferences{}; // 0x1
        bool bIncludeSearchableNames{}; // 0x2
        bool bIncludeSoftManagementReferences{}; // 0x3
        bool bIncludeHardManagementReferences{}; // 0x4

        // Functions.
    };


}
