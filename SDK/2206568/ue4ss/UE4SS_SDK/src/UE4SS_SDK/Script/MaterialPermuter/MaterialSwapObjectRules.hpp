#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapRulesObjectMatchMode.hpp>
#include <UE4SS_SDK/Script/MaterialPermuter/EMaterialSwapRulesObjects.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialSwapObjectRules
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FMaterialSwapObjectRules& operator=(const FMaterialSwapObjectRules& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EMaterialSwapRulesObjects Rule{}; // 0x0
        uint8 padding_1[0x7]{}; // 0x1
        TArray<FName> Objects{}; // 0x8
        EMaterialSwapRulesObjectMatchMode MatchMode{}; // 0x18
        uint8 padding_2[0x7]{}; // 0x19

        // Functions.
    };


}
