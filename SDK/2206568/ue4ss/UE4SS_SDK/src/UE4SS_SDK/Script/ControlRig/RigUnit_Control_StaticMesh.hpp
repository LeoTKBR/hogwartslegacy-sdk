#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigUnit_Control.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0x100 (unaligned: 0x100, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRigUnit_Control_StaticMesh : public WSDK::FRigUnit_Control
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x100;
        }

        FRigUnit_Control_StaticMesh& operator=(const FRigUnit_Control_StaticMesh& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FTransform MeshTransform{}; // 0xD0

        // Functions.
    };


}
