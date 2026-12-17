#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ENavLinkDirection.hpp>
#include <UE4SS_SDK/Script/Engine/NavAgentSelector.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UNavAreaBase;

    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNavigationLinkBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FNavigationLinkBase& operator=(const FNavigationLinkBase& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float LeftProjectHeight{}; // 0x0
        float MaxFallDownLength{}; // 0x4
        uint8 padding_1[0x4]{}; // 0x8
        float SnapRadius{}; // 0xC
        float SnapHeight{}; // 0x10
        FNavAgentSelector SupportedAgents{}; // 0x14
        uint8 bSupportsAgent0 : 1{}; // 0x18 (0x1)
        uint8 bSupportsAgent1 : 1{}; // 0x18 (0x2)
        uint8 bSupportsAgent2 : 1{}; // 0x18 (0x4)
        uint8 bSupportsAgent3 : 1{}; // 0x18 (0x8)
        uint8 bSupportsAgent4 : 1{}; // 0x18 (0x10)
        uint8 bSupportsAgent5 : 1{}; // 0x18 (0x20)
        uint8 bSupportsAgent6 : 1{}; // 0x18 (0x40)
        uint8 bSupportsAgent7 : 1{}; // 0x18 (0x80)
        uint8 bSupportsAgent8 : 1{}; // 0x19 (0x1)
        uint8 bSupportsAgent9 : 1{}; // 0x19 (0x2)
        uint8 bSupportsAgent10 : 1{}; // 0x19 (0x4)
        uint8 bSupportsAgent11 : 1{}; // 0x19 (0x8)
        uint8 bSupportsAgent12 : 1{}; // 0x19 (0x10)
        uint8 bSupportsAgent13 : 1{}; // 0x19 (0x20)
        uint8 bSupportsAgent14 : 1{}; // 0x19 (0x40)
        uint8 bSupportsAgent15 : 1{}; // 0x19 (0x80)
        uint8 padding_2[0x2]{}; // 0x1A
        TEnumAsByte<ENavLinkDirection::Type> Direction{}; // 0x1C
        uint8 bUseSnapHeight : 1{}; // 0x1D (0x1)
        uint8 bSnapToCheapestArea : 1{}; // 0x1D (0x2)
        uint8 bCustomFlag0 : 1{}; // 0x1D (0x4)
        uint8 bCustomFlag1 : 1{}; // 0x1D (0x8)
        uint8 bCustomFlag2 : 1{}; // 0x1D (0x10)
        uint8 bCustomFlag3 : 1{}; // 0x1D (0x20)
        uint8 bCustomFlag4 : 1{}; // 0x1D (0x40)
        uint8 bCustomFlag5 : 1{}; // 0x1D (0x80)
        uint8 bCustomFlag6 : 1{}; // 0x1E (0x1)
        uint8 bCustomFlag7 : 1{}; // 0x1E (0x2)
        uint8 padding_3 : 1{}; // 0x1E (0x4)
        uint8 padding_4 : 1{}; // 0x1E (0x8)
        uint8 padding_5 : 1{}; // 0x1E (0x10)
        uint8 padding_6 : 1{}; // 0x1E (0x20)
        uint8 padding_7 : 1{}; // 0x1E (0x40)
        uint8 padding_8 : 1{}; // 0x1E (0x80)
        uint8 padding_9[0x1]{}; // 0x1F
        TSubclassOf<UNavAreaBase> AreaClass{}; // 0x20
        uint8 padding_10[0x8]{}; // 0x28

        // Functions.
    };


}
