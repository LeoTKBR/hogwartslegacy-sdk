#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class ASocialReasoning;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FGreetingQueryData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FGreetingQueryData& operator=(const FGreetingQueryData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool IsValid{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        TWeakObjectPtr<ASocialReasoning> TargetReasoner{}; // 0x4
        FName SocialAction{}; // 0xC
        FName SocialActionResponse{}; // 0x14
        int32 SocialActionResponseMagnitude{}; // 0x1C

        // Functions.
    };


}
