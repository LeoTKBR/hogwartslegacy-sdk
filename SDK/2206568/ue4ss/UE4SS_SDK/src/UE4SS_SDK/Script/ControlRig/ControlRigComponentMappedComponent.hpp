#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigComponentMapDirection.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigElementType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x8)
    struct RC_UE4SS_SDK_API FControlRigComponentMappedComponent
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FControlRigComponentMappedComponent& operator=(const FControlRigComponentMappedComponent& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        USceneComponent* Component{}; // 0x0
        FName ElementName{}; // 0x8
        ERigElementType ElementType{}; // 0x10
        EControlRigComponentMapDirection Direction{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12

        // Functions.
    };


}
