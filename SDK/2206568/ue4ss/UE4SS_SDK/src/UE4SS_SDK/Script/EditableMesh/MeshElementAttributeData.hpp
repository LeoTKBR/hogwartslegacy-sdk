#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditableMesh/MeshElementAttributeValue.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FMeshElementAttributeData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FMeshElementAttributeData& operator=(const FMeshElementAttributeData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName AttributeName{}; // 0x0
        int32 AttributeIndex{}; // 0x8
        uint8 padding_1[0x4]{}; // 0xC
        FMeshElementAttributeValue AttributeValue{}; // 0x10

        // Functions.
    };


}
