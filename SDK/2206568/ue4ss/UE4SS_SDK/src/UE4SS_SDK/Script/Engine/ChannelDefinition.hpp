#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    struct RC_UE4SS_SDK_API FChannelDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FChannelDefinition& operator=(const FChannelDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ChannelName{}; // 0x0
        FName ClassName{}; // 0x8
        UClass* ChannelClass{}; // 0x10
        int32 StaticChannelIndex{}; // 0x18
        bool bTickOnCreate{}; // 0x1C
        bool bServerOpen{}; // 0x1D
        bool bClientOpen{}; // 0x1E
        bool bInitialServer{}; // 0x1F
        bool bInitialClient{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21

        // Functions.
    };


}
