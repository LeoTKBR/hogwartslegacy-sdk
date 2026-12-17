#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIPathScheduler/BaseTagCommand.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x1
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FStationTagCommand : public WSDK::FBaseTagCommand
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FStationTagCommand& operator=(const FStationTagCommand& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x7]{}; // 0x1
        int64 UUID_AIPath{}; // 0x8
        int32 FromPathPointIndex{}; // 0x10
        float Probability{}; // 0x14
        FName SiteLocation{}; // 0x18

        // Functions.
    };


}
