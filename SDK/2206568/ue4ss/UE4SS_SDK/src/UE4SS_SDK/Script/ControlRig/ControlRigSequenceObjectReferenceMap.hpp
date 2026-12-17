#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigSequenceObjectReferences.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FControlRigSequenceObjectReferenceMap
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FControlRigSequenceObjectReferenceMap& operator=(const FControlRigSequenceObjectReferenceMap& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TArray<FGuid> BindingIds{}; // 0x0
        TArray<FControlRigSequenceObjectReferences> References{}; // 0x10

        // Functions.
    };


}
