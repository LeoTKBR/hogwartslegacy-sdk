#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TableRowBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x8
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneAction_PlayBinkMedia_SubtitleLine : public WSDK::FTableRowBase
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FSceneAction_PlayBinkMedia_SubtitleLine& operator=(const FSceneAction_PlayBinkMedia_SubtitleLine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString Key{}; // 0x8
        float StartTime{}; // 0x18
        float EndTime{}; // 0x1C

        // Functions.
    };


}
