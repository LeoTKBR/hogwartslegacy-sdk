#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FAssetManagerSearchRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FAssetManagerSearchRules& operator=(const FAssetManagerSearchRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FString> AssetScanPaths{}; // 0x0
        TArray<FString> IncludePatterns{}; // 0x10
        TArray<FString> ExcludePatterns{}; // 0x20
        UClass* AssetBaseClass{}; // 0x30
        bool bHasBlueprintClasses{}; // 0x38
        bool bForceSynchronousScan{}; // 0x39
        bool bSkipVirtualPathExpansion{}; // 0x3A
        bool bSkipManagerIncludeCheck{}; // 0x3B
        uint8 padding_1[0x14]{}; // 0x3C

        // Functions.
    };


}
