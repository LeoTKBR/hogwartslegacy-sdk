#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEnvironmentalGlobalsUnsetExtraVariables
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FEnvironmentalGlobalsUnsetExtraVariables& operator=(const FEnvironmentalGlobalsUnsetExtraVariables& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FName> UnsetScalars{}; // 0x0
        TArray<FName> UnsetColors{}; // 0x10
        TArray<FName> UnsetVectors{}; // 0x20

        // Functions.
    };


}
