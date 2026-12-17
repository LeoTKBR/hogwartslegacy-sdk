#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameterBinding_Object.hpp>

namespace WSDK
{
    class UObjectProvider;

    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FActionParameter_Object
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FActionParameter_Object& operator=(const FActionParameter_Object& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FSceneRigParameterBinding_Object BoundParameter{}; // 0x0
        UObjectProvider* DefaultObject{}; // 0x8

        // Functions.
    };


}
