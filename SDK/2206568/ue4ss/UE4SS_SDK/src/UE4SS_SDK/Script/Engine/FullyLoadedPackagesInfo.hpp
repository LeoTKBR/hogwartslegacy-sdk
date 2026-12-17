#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EFullyLoadPackageType.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFullyLoadedPackagesInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FFullyLoadedPackagesInfo& operator=(const FFullyLoadedPackagesInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<EFullyLoadPackageType> FullyLoadType{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        FString Tag{}; // 0x8
        TArray<FName> PackagesToLoad{}; // 0x18
        TArray<UObject*> LoadedObjects{}; // 0x28

        // Functions.
    };


}
