#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/GizmoActor.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0x248
    // Size: 0x2C8 (unaligned: 0x2C8, alignment: 0x8)
    class RC_UE4SS_SDK_API ATransformGizmoActor : public WSDK::AGizmoActor
    {
    public:
        // Properties.
        UPrimitiveComponent* TranslateX{}; // 0x248
        UPrimitiveComponent* TranslateY{}; // 0x250
        UPrimitiveComponent* TranslateZ{}; // 0x258
        UPrimitiveComponent* TranslateYZ{}; // 0x260
        UPrimitiveComponent* TranslateXZ{}; // 0x268
        UPrimitiveComponent* TranslateXY{}; // 0x270
        UPrimitiveComponent* RotateX{}; // 0x278
        UPrimitiveComponent* RotateY{}; // 0x280
        UPrimitiveComponent* RotateZ{}; // 0x288
        UPrimitiveComponent* UniformScale{}; // 0x290
        UPrimitiveComponent* AxisScaleX{}; // 0x298
        UPrimitiveComponent* AxisScaleY{}; // 0x2A0
        UPrimitiveComponent* AxisScaleZ{}; // 0x2A8
        UPrimitiveComponent* PlaneScaleYZ{}; // 0x2B0
        UPrimitiveComponent* PlaneScaleXZ{}; // 0x2B8
        UPrimitiveComponent* PlaneScaleXY{}; // 0x2C0

        // Functions.
    };


}
