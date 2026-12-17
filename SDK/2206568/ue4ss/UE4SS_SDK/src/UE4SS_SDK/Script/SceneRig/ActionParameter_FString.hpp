#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_FString.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_FString
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FActionParameter_FString& operator=(const FActionParameter_FString& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_FString BoundParameter{}; // 0x0
        FString DefaultValue{}; // 0x8

        // Functions.
    };


}
