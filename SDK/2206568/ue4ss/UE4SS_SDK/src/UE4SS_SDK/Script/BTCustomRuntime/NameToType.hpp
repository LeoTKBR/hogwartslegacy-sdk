#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/BTDelegates.hpp>
#include <UE4SS_SDK/Script/BTCustomRuntime/EBTCustomActionType.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNameToType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FNameToType& operator=(const FNameToType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TMap<TEnumAsByte<EBTCustomActionType::Type>, FBTDelegates> ActionTypeToDelegatesMap{}; // 0x0

        // Functions.
    };


}
