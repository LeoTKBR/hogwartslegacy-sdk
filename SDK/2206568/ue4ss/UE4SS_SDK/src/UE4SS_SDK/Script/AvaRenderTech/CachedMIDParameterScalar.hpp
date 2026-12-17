#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaRenderTech/CachedMIDParameter.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x10 (unaligned: 0x10, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCachedMIDParameterScalar : public WSDK::FCachedMIDParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FCachedMIDParameterScalar& operator=(const FCachedMIDParameterScalar& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        float Value{}; // 0xC

        // Functions.
    };


}
