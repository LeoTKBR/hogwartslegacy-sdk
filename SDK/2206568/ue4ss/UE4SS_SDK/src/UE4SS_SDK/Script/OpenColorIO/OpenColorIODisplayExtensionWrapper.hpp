#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Engine/SceneViewExtensionIsActiveFunctor.hpp>
#include <UE4SS_SDK/Script/OpenColorIO/OpenColorIODisplayConfiguration.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UOpenColorIODisplayExtensionWrapper;

    // Super Size: 0x28
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UOpenColorIODisplayExtensionWrapper : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28

        // Functions.
        void SetSceneExtensionIsActiveFunctions(TArray<FSceneViewExtensionIsActiveFunctor>& IsActiveFunctions)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OpenColorIO.OpenColorIODisplayExtensionWrapper:SetSceneExtensionIsActiveFunctions", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsActiveFunctions, TArray<FSceneViewExtensionIsActiveFunctor>, 0x0)
        }
        void SetSceneExtensionIsActiveFunction(FSceneViewExtensionIsActiveFunctor& IsActiveFunction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OpenColorIO.OpenColorIODisplayExtensionWrapper:SetSceneExtensionIsActiveFunction", 80)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsActiveFunction, FSceneViewExtensionIsActiveFunctor, 0x0)
        }
        void SetOpenColorIOConfiguration(FOpenColorIODisplayConfiguration InDisplayConfiguration)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OpenColorIO.OpenColorIODisplayExtensionWrapper:SetOpenColorIOConfiguration", 96)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InDisplayConfiguration.bIsEnabled, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FOpenColorIOColorConversionSettings, InDisplayConfiguration.ColorConfiguration, 0x0, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveSceneExtension()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OpenColorIO.OpenColorIODisplayExtensionWrapper:RemoveSceneExtension", 0)
            UE_CALL_FUNCTION()
        }
        static UOpenColorIODisplayExtensionWrapper* CreateOpenColorIODisplayExtension(FOpenColorIODisplayConfiguration InDisplayConfiguration, FSceneViewExtensionIsActiveFunctor& IsActiveFunction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/OpenColorIO.OpenColorIODisplayExtensionWrapper:CreateOpenColorIODisplayExtension", 184)
            UE_SET_STATIC_SELF("/Script/OpenColorIO.Default__OpenColorIODisplayExtensionWrapper")
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, InDisplayConfiguration.bIsEnabled, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FOpenColorIOColorConversionSettings, InDisplayConfiguration.ColorConfiguration, 0x0, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsActiveFunction, FSceneViewExtensionIsActiveFunctor, 0x60)
            UE_RETURN_PROPERTY_CUSTOM(UOpenColorIODisplayExtensionWrapper*, 0xB0)
        }
    };


}
