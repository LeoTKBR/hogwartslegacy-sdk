#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UFunction;
    class UModFilter;

    // Super Size: 0x0
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    struct RC_UE4SS_SDK_API FGameplayProperty
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x50;
        }

        FGameplayProperty& operator=(const FGameplayProperty& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName TypeName{}; // 0x0
        FName UpdateFunctionName{}; // 0x8
        UFunction* OnUpdatedCallback{}; // 0x10
        bool bSkipUpdateOnTick{}; // 0x18
        uint8 padding_1[0x7]{}; // 0x19
        TArray<TSubclassOf<UModFilter>> SupportedOnAddModFilters{}; // 0x20
        TArray<TSubclassOf<UModFilter>> SupportedOnApplyModFilters{}; // 0x30
        uint8 padding_2[0x10]{}; // 0x40

        // Functions.
    };


}
