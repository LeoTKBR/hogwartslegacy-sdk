#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationLink.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationSegmentLink.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UNavLinkDefinition : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FNavigationLink> links{}; // 0x28
        TArray<FNavigationSegmentLink> SegmentLinks{}; // 0x38
        uint8 padding_1[0x8]{}; // 0x48

        // Functions.
    };


}
