#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigSequenceObjectReference.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x10 (unaligned: 0x10, alignment: 0x8)
    struct RC_UE4SS_SDK_API FControlRigSequenceObjectReferences
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x10;
        }

        FControlRigSequenceObjectReferences& operator=(const FControlRigSequenceObjectReferences& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FControlRigSequenceObjectReference> Array{}; // 0x0

        // Functions.
    };


}
