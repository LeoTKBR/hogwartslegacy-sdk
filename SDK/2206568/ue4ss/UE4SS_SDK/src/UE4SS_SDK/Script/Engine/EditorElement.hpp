#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEditorElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEditorElement& operator=(const FEditorElement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 Indices[3]{}; // 0x0
        float Weights[3]{}; // 0xC

        // Functions.
    };


}
