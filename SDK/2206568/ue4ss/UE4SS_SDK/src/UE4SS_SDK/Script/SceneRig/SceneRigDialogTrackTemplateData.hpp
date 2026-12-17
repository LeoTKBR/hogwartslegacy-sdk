#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigDialogTrackSectionData.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigDialogTrackTemplateData : public WSDK::FSceneRigDialogTrackSectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FSceneRigDialogTrackTemplateData& operator=(const FSceneRigDialogTrackTemplateData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
