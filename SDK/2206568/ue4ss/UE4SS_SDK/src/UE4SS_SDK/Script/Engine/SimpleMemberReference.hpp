#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSimpleMemberReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSimpleMemberReference& operator=(const FSimpleMemberReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* MemberParent{}; // 0x0
        FName MemberName{}; // 0x8
        FGuid MemberGuid{}; // 0x10

        // Functions.
    };


}
