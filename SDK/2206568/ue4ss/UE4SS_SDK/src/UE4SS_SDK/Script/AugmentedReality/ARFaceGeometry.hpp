#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/ARTrackedGeometry.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EAREye.hpp>
#include <UE4SS_SDK/Script/AugmentedReality/EARFaceBlendShape.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    // Super Size: 0x100
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UARFaceGeometry : public WSDK::UARTrackedGeometry
    {
    public:
        // Properties.
        FVector LookAtTarget{}; // 0xF8
        bool bIsTracked{}; // 0x104
        uint8 padding_1[0x3]{}; // 0x105
        TMap<EARFaceBlendShape, float> BlendShapes{}; // 0x108
        uint8 padding_2[0x38]{}; // 0x158
        FTransform LeftEyeTransform{}; // 0x190
        FTransform RightEyeTransform{}; // 0x1C0

        // Functions.
        FTransform GetWorldSpaceEyeTransform(EAREye Eye)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceGeometry:GetWorldSpaceEyeTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(Eye, EAREye, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        FTransform GetLocalSpaceEyeTransform(EAREye Eye)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceGeometry:GetLocalSpaceEyeTransform", 64)
            UE_COPY_PROPERTY_CUSTOM(Eye, EAREye, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FTransform, 0x10)
        }
        float GetBlendShapeValue(EARFaceBlendShape BlendShape)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceGeometry:GetBlendShapeValue", 8)
            UE_COPY_PROPERTY_CUSTOM(BlendShape, EARFaceBlendShape, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        TMap<EARFaceBlendShape, float> GetBlendShapes()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AugmentedReality.ARFaceGeometry:GetBlendShapes", 80)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UE_WITH_OUTER(TMap, EARFaceBlendShape, float), 0x0)
        }
    };


}
