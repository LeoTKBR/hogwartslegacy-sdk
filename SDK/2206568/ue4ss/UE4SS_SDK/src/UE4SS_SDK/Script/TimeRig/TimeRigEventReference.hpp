#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigElement.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UTimeRigElement;

    // Super Size: 0x0
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    struct RC_UE4SS_SDK_API FTimeRigEventReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x38;
        }

        FTimeRigEventReference& operator=(const FTimeRigEventReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSoftObjectPtr<UTimeRigElement> ReferenceElementSoftPtr{}; // 0x0
        TWeakObjectPtr<UTimeRigElement> ReferenceElement{}; // 0x28
        FName Name{}; // 0x30

        // Functions.
    };


}
