#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UFoliageType;
    class UFoliageType_InstancedStaticMesh;
    class UObject;

    // Super Size: 0x0
    // Size: 0x20 (unaligned: 0x20, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFoliageTypeObject
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x20;
        }

        FFoliageTypeObject& operator=(const FFoliageTypeObject& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UObject* FoliageTypeObject{}; // 0x0
        UFoliageType* TypeInstance{}; // 0x8
        bool bIsAsset{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        TSubclassOf<UFoliageType_InstancedStaticMesh> Type{}; // 0x18

        // Functions.
    };


}
