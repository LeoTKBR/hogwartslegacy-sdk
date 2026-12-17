#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class AGlobalLightingMaster;
    class UGlobalLightingDefaults;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGlobalLightingMasterStack
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGlobalLightingMasterStack& operator=(const FGlobalLightingMasterStack& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<AGlobalLightingMaster> CurrentMaster{}; // 0x0
        TArray<TWeakObjectPtr<AGlobalLightingMaster>> MasterList{}; // 0x8
        TWeakObjectPtr<UGlobalLightingDefaults> CinematicOverrideDefaults{}; // 0x18

        // Functions.
    };


}
