#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMemberReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FMemberReference& operator=(const FMemberReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* MemberParent{}; // 0x0
        FString MemberScope{}; // 0x8
        FName MemberName{}; // 0x18
        FGuid MemberGuid{}; // 0x20
        bool bSelfContext{}; // 0x30
        bool bWasDeprecated{}; // 0x31
        uint8 padding_1[0x6]{}; // 0x32

        // Functions.
    };


}
