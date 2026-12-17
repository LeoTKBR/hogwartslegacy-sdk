#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FComponentKey
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FComponentKey& operator=(const FComponentKey& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UClass* OwnerClass{}; // 0x0
        FName SCSVariableName{}; // 0x8
        FGuid AssociatedGuid{}; // 0x10

        // Functions.
    };


}
