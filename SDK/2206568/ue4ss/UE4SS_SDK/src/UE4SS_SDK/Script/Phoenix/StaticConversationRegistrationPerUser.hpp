#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/StaticConversationRegistration.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStaticConversationRegistrationPerUser
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FStaticConversationRegistrationPerUser& operator=(const FStaticConversationRegistrationPerUser& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString CharacterID{}; // 0x0
        TArray<FStaticConversationRegistration> Registrations{}; // 0x10
        uint8 padding_1[0x10]{}; // 0x20

        // Functions.
    };


}
