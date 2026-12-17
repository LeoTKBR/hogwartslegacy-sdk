#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaRenderTech/CachedMIDParameter.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>

namespace WSDK
{
    // Super Size: 0xC
    // Size: 0x1C (unaligned: 0x1C, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCachedMIDParameterVector : public WSDK::FCachedMIDParameter
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C;
        }

        FCachedMIDParameterVector& operator=(const FCachedMIDParameterVector& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FLinearColor Value{}; // 0xC

        // Functions.
    };


}
