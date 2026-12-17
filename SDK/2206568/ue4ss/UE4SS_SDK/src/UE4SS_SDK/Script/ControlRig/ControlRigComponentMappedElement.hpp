#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigComponentMapDirection.hpp>
#include <UE4SS_SDK/Script/ControlRig/EControlRigComponentSpace.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigElementType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentReference.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x0
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x10)
    struct RC_UE4SS_SDK_API FControlRigComponentMappedElement
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA0;
        }

        FControlRigComponentMappedElement& operator=(const FControlRigComponentMappedElement& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FComponentReference ComponentReference{}; // 0x0
        int32 TransformIndex{}; // 0x28
        FName TransformName{}; // 0x2C
        ERigElementType ElementType{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        FName ElementName{}; // 0x38
        EControlRigComponentMapDirection Direction{}; // 0x40
        uint8 padding_2[0xF]{}; // 0x41
        FTransform Offset{}; // 0x50
        float weight{}; // 0x80
        EControlRigComponentSpace Space{}; // 0x84
        uint8 padding_3[0x3]{}; // 0x85
        USceneComponent* SceneComponent{}; // 0x88
        int32 ElementIndex{}; // 0x90
        int32 SubIndex{}; // 0x94
        uint8 padding_4[0x8]{}; // 0x98

        // Functions.
    };


}
