#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x1 (unaligned: 0x0, alignment: 0x1)
    #pragma pack(push, 0x1)
    struct RC_UE4SS_SDK_API alignas(0x1) FSceneRigBoundParameterDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1;
        }

        FSceneRigBoundParameterDefinition& operator=(const FSceneRigBoundParameterDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };
    #pragma pack(pop)


}
