#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    class USceneRigScript;

    // Super Size: 0x0
    // Size: 0x8 (unaligned: 0x8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FSceneRigScriptContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x8;
        }

        FSceneRigScriptContainer& operator=(const FSceneRigScriptContainer& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneRigScript* ScriptObject{}; // 0x0

        // Functions.
    };


}
