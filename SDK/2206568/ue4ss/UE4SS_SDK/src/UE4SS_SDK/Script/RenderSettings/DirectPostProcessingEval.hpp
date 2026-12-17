#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x5F0 (unaligned: 0x5F0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FDirectPostProcessingEval
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x5F0;
        }

        FDirectPostProcessingEval& operator=(const FDirectPostProcessingEval& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FPostProcessSettings PostProcessSettings{}; // 0x0

        // Functions.
    };


}
