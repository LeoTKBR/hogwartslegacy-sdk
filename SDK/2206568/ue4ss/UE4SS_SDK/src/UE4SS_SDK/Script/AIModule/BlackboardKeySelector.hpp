#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBlackboardKeyType;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FBlackboardKeySelector
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FBlackboardKeySelector& operator=(const FBlackboardKeySelector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<UBlackboardKeyType*> AllowedTypes{}; // 0x0
        FName SelectedKeyName{}; // 0x10
        TSubclassOf<UBlackboardKeyType> SelectedKeyType{}; // 0x18
        uint8 SelectedKeyID{}; // 0x20
        uint8 padding_1[0x3]{}; // 0x21
        uint8 bNoneIsAllowedValue : 1{}; // 0x24 (0x1)
        uint8 padding_2[0x3]{}; // 0x25

        // Functions.
    };


}
