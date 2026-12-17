#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UEdGraphNode;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FEdGraphPinReference
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FEdGraphPinReference& operator=(const FEdGraphPinReference& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TWeakObjectPtr<UEdGraphNode> OwningNode{}; // 0x0
        FGuid PinId{}; // 0x8

        // Functions.
    };


}
