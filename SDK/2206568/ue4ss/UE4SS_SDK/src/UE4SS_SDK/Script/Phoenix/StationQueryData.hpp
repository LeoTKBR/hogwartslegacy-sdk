#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EStationInteraction.hpp>
#include <UE4SS_SDK/Script/Phoenix/StorySetupData.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UStationComponent;

    // Super Size: 0x10
    // Size: 0x20 (unaligned: 0x20, alignment: 0x4)
    struct RC_UE4SS_SDK_API FStationQueryData : public WSDK::FStorySetupData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FStationQueryData& operator=(const FStationQueryData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UStationComponent> StationComponent{}; // 0x10
        int32 ConnectionsBitmask{}; // 0x18
        bool StationValid{}; // 0x1C
        EStationInteraction StationInteractionStatus{}; // 0x1D
        uint8 padding_1[0x2]{}; // 0x1E

        // Functions.
    };


}
