#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLevelSequenceAnimSequenceLinkItem
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FLevelSequenceAnimSequenceLinkItem& operator=(const FLevelSequenceAnimSequenceLinkItem& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FGuid SkelTrackGuid{}; // 0x0
        FSoftObjectPath PathToAnimSequence{}; // 0x10
        bool bExportTransforms{}; // 0x28
        bool bExportCurves{}; // 0x29
        bool bRecordInWorldSpace{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B

        // Functions.
    };


}
