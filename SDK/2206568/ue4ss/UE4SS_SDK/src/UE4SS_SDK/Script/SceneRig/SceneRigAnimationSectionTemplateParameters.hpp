#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameNumber.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigAnimationParams.hpp>

namespace WSDK
{
    // Super Size: 0x540
    // Size: 0x548 (unaligned: 0x548, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigAnimationSectionTemplateParameters : public WSDK::FSceneRigAnimationParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x548;
        }

        FSceneRigAnimationSectionTemplateParameters& operator=(const FSceneRigAnimationSectionTemplateParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FFrameNumber SectionStartTime{}; // 0x540
        FFrameNumber SectionEndTime{}; // 0x544

        // Functions.
    };


}
