#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ETimelineLengthMode.hpp>
#include <UE4SS_SDK/Script/Engine/TimelineEventEntry.hpp>
#include <UE4SS_SDK/Script/Engine/TimelineFloatTrack.hpp>
#include <UE4SS_SDK/Script/Engine/TimelineLinearColorTrack.hpp>
#include <UE4SS_SDK/Script/Engine/TimelineVectorTrack.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeline
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x98;
        }

        FTimeline& operator=(const FTimeline& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TEnumAsByte<ETimelineLengthMode> LengthMode{}; // 0x0
        uint8 bLooping : 1{}; // 0x1 (0x1)
        uint8 bReversePlayback : 1{}; // 0x1 (0x2)
        uint8 bPlaying : 1{}; // 0x1 (0x4)
        uint8 padding_1 : 1{}; // 0x1 (0x8)
        uint8 padding_2 : 1{}; // 0x1 (0x10)
        uint8 padding_3 : 1{}; // 0x1 (0x20)
        uint8 padding_4 : 1{}; // 0x1 (0x40)
        uint8 padding_5 : 1{}; // 0x1 (0x80)
        uint8 padding_6[0x2]{}; // 0x2
        float Length{}; // 0x4
        float PlayRate{}; // 0x8
        float Position{}; // 0xC
        TArray<FTimelineEventEntry> Events{}; // 0x10
        TArray<FTimelineVectorTrack> InterpVectors{}; // 0x20
        TArray<FTimelineFloatTrack> InterpFloats{}; // 0x30
        TArray<FTimelineLinearColorTrack> InterpLinearColors{}; // 0x40
        FScriptDelegate TimelinePostUpdateFunc{}; // 0x50
        FScriptDelegate TimelineFinishedFunc{}; // 0x60
        TWeakObjectPtr<UObject> PropertySetObject{}; // 0x70
        FName DirectionPropertyName{}; // 0x78
        uint8 padding_7[0x18]{}; // 0x80

        // Functions.
    };


}
