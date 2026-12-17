#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/BTUtilityAI/EUtilityTrackedErrorType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UUtilityTrackedErrorManager;

    // Super Size: 0x28
    // Size: 0x120 (unaligned: 0x120, alignment: 0x8)
    class RC_UE4SS_SDK_API UUtilityTrackedErrorManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xF8]{}; // 0x28

        // Functions.
        void ResetError_Type(AActor* InOwner, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ResetError_Type", 9)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetError_NameType(AActor* InOwner, FName InName, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ResetError_NameType", 17)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x10)
            UE_CALL_FUNCTION()
        }
        void ResetError_NameAccessory(AActor* InOwner, FName InName, AActor* InAccessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ResetError_NameAccessory", 24)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ResetError_Name(AActor* InOwner, FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ResetError_Name", 16)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetError_AccessoryType(AActor* InOwner, AActor* InAccessory, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ResetError_AccessoryType", 17)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x10)
            UE_CALL_FUNCTION()
        }
        void ResetError_Accessory(AActor* InOwner, AActor* InAccessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ResetError_Accessory", 16)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ResetError(AActor* InOwner, FName InName, AActor* InAccessory, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ResetError", 25)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x18)
            UE_CALL_FUNCTION()
        }
        void ReportError(AActor* InOwner, FName InName, AActor* InAccessory, EUtilityTrackedErrorType InType, float InTimeToReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:ReportError", 32)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x18)
            UE_COPY_PROPERTY_CUSTOM(InTimeToReset, float, 0x1C)
            UE_CALL_FUNCTION()
        }
        bool IsReportedError_Type(AActor* InOwner, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:IsReportedError_Type", 10)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        bool IsReportedError_NameType(AActor* InOwner, FName InName, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:IsReportedError_NameType", 18)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool IsReportedError_NameAccessory(AActor* InOwner, FName InName, AActor* InAccessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:IsReportedError_NameAccessory", 25)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool IsReportedError_Name(AActor* InOwner, FName InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:IsReportedError_Name", 17)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsReportedError_AccessoryType(AActor* InOwner, AActor* InAccessory, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:IsReportedError_AccessoryType", 18)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool IsReportedError_Accessory(AActor* InOwner, AActor* InAccessory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:IsReportedError_Accessory", 17)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsReportedError(AActor* InOwner, FName InName, AActor* InAccessory, EUtilityTrackedErrorType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:IsReportedError", 26)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InAccessory, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        bool GetAccessories_Type(AActor* InOwner, EUtilityTrackedErrorType InType, TSet<AActor*>& OutAccessories)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:GetAccessories_Type", 97)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAccessories, TSet<AActor*>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x60)
        }
        bool GetAccessories_NameType(AActor* InOwner, FName InName, EUtilityTrackedErrorType InType, TSet<AActor*>& OutAccessories)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:GetAccessories_NameType", 105)
            UE_COPY_PROPERTY_CUSTOM(InOwner, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InType, EUtilityTrackedErrorType, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutAccessories, TSet<AActor*>, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x68)
        }
        static UUtilityTrackedErrorManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/BTUtilityAI.UtilityTrackedErrorManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/BTUtilityAI.Default__UtilityTrackedErrorManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUtilityTrackedErrorManager*, 0x0)
        }
    };


}
