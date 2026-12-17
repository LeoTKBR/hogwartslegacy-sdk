#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class ULevel;
    class UObject;

    // Super Size: 0x0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FRollbackNetStartupActorInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB0;
        }

        FRollbackNetStartupActorInfo& operator=(const FRollbackNetStartupActorInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 padding_1[0x8]{}; // 0x0
        UObject* Archetype{}; // 0x8
        uint8 padding_2[0x28]{}; // 0x10
        ULevel* Level{}; // 0x38
        uint8 padding_3[0x60]{}; // 0x40
        TArray<UObject*> ObjReferences{}; // 0xA0

        // Functions.
    };


}
