#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class APlayerController;
    class APlayerState;
    class UObject;

    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FClientReceiveData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FClientReceiveData& operator=(const FClientReceiveData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        APlayerController* LocalPC{}; // 0x0
        FName MessageType{}; // 0x8
        int32 MessageIndex{}; // 0x10
        uint8 padding_1[0x4]{}; // 0x14
        FString MessageString{}; // 0x18
        APlayerState* RelatedPlayerState_1{}; // 0x28
        APlayerState* RelatedPlayerState_2{}; // 0x30
        UObject* OptionalObject{}; // 0x38

        // Functions.
    };


}
