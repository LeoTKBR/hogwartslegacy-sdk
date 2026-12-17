#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigDrawContainer.hpp>

namespace WSDK
{
    // Super Size: 0x18
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FControlRigDrawInterface : public WSDK::FControlRigDrawContainer
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FControlRigDrawInterface& operator=(const FControlRigDrawInterface& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.

        // Functions.
    };


}
