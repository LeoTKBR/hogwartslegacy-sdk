#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavigationFilterArea.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavigationFilterFlags.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavigationQueryFilter : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FNavigationFilterArea> Areas{}; // 0x28
        FNavigationFilterFlags IncludeFlags{}; // 0x38
        FNavigationFilterFlags ExcludeFlags{}; // 0x3C
        uint8 padding_1[0x8]{}; // 0x40

        // Functions.
    };


}
