#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/StaticMesh.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x0
    // Size: 0x60 (unaligned: 0x60, alignment: 0x10)
    struct RC_UE4SS_SDK_API FControlRigGizmoDefinition
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x60;
        }

        FControlRigGizmoDefinition& operator=(const FControlRigGizmoDefinition& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName GizmoName{}; // 0x0
        TSoftObjectPtr<UStaticMesh> StaticMesh{}; // 0x8
        FTransform Transform{}; // 0x30

        // Functions.
    };


}
