#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMaterialPermuterLoadingTriggerSemaphone
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FMaterialPermuterLoadingTriggerSemaphone& operator=(const FMaterialPermuterLoadingTriggerSemaphone& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<TWeakObjectPtr<UObject>> Requests{}; // 0x0
        int32 LastCount{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14

        // Functions.
    };


}
