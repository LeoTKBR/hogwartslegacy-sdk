#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRigElement.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UTimeRigElement;

    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UTimeRigPlaceholder : public WSDK::UTimeRigElement
    {
    public:
        // Properties.
        TSubclassOf<UTimeRigElement> PlaceholderForType{}; // 0x50
        TArray<UTimeRigElement*> ChildElements{}; // 0x58

        // Functions.
    };


}
