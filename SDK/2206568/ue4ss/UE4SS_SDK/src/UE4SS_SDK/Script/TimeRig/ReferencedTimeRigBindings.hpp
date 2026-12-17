#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigPlaceholder.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTimeRig;
    class UTimeRigElement;
    class UTimeRigPlaceholder;

    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FReferencedTimeRigBindings
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FReferencedTimeRigBindings& operator=(const FReferencedTimeRigBindings& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UTimeRig* ReferencedTimeRig{}; // 0x0
        TMap<TSoftObjectPtr<UTimeRigPlaceholder>, UTimeRigElement*> ReferencedPlaceholderMap{}; // 0x8

        // Functions.
    };


}
