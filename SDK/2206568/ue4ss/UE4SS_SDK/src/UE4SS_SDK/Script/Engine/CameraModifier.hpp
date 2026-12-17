#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;
    class APlayerCameraManager;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraModifier : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 bDebug : 1{}; // 0x28 (0x1)
        uint8 bExclusive : 1{}; // 0x28 (0x2)
        uint8 padding_1 : 1{}; // 0x28 (0x4)
        uint8 padding_2 : 1{}; // 0x28 (0x8)
        uint8 padding_3 : 1{}; // 0x28 (0x10)
        uint8 padding_4 : 1{}; // 0x28 (0x20)
        uint8 padding_5 : 1{}; // 0x28 (0x40)
        uint8 padding_6 : 1{}; // 0x28 (0x80)
        uint8 padding_7[0x3]{}; // 0x29
        uint8 Priority{}; // 0x2C
        uint8 padding_8[0x3]{}; // 0x2D
        APlayerCameraManager* CameraOwner{}; // 0x30
        float AlphaInTime{}; // 0x38
        float AlphaOutTime{}; // 0x3C
        float Alpha{}; // 0x40
        uint8 padding_9[0x4]{}; // 0x44

        // Functions.
        bool IsDisabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraModifier:IsDisabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AActor* GetViewTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraModifier:GetViewTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        void EnableModifier()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraModifier:EnableModifier", 0)
            UE_CALL_FUNCTION()
        }
        void DisableModifier(bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraModifier:DisableModifier", 1)
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        // Function 'BlueprintModifyPostProcess' omitted: a parameter or return type is not representable in this SDK.
        void BlueprintModifyCamera(float DeltaTime, FVector ViewLocation, FRotator ViewRotation, float FOV, FVector& NewViewLocation, FRotator& NewViewRotation, float& NewFOV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraModifier:BlueprintModifyCamera", 60)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_COPY_VECTOR(ViewLocation, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ViewRotation.Pitch, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ViewRotation.Yaw, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ViewRotation.Roll, 0x10, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FOV, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewViewLocation, FVector, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewViewRotation, FRotator, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(NewFOV, float, 0x38)
        }
    };


}
