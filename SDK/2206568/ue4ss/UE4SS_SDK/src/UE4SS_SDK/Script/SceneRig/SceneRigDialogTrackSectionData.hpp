#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/AudioDialogueFlags.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigDialogTrackSectionData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FSceneRigDialogTrackSectionData& operator=(const FSceneRigDialogTrackSectionData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString EventName{}; // 0x0
        TMap<FString, FString> RequiredParameters{}; // 0x10
        bool StopWhenAttachedToDestroyed{}; // 0x60
        FAudioDialogueFlags AudioDialogueFlags{}; // 0x61

        // Functions.
    };


}
