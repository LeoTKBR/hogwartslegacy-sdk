#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigDrawContainer.hpp>
#include <UE4SS_SDK/Script/ControlRig/ControlRigGizmoLibrary.hpp>
#include <UE4SS_SDK/Script/ControlRig/ERigExecutionType.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigHierarchyContainer.hpp>
#include <UE4SS_SDK/Script/ControlRig/RigInfluenceMapPerEvent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/PropertyPath/CachedPropertyPath.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UAnimationDataSourceRegistry;
    class UAssetUserData;
    class UControlRig;
    class UControlRigGizmoLibrary;
    class URigVM;

    // Super Size: 0x28
    // Size: 0x650 (unaligned: 0x650, alignment: 0x8)
    class RC_UE4SS_SDK_API UControlRig : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x1D]{}; // 0x28
        ERigExecutionType ExecutionType{}; // 0x45
        uint8 padding_2[0x2]{}; // 0x46
        URigVM* VM{}; // 0x48
        FRigHierarchyContainer Hierarchy{}; // 0x50
        TSoftObjectPtr<UControlRigGizmoLibrary> GizmoLibrary{}; // 0x3B8
        uint8 padding_3[0x10]{}; // 0x3E0
        TMap<FName, FCachedPropertyPath> InputProperties{}; // 0x3F0
        TMap<FName, FCachedPropertyPath> OutputProperties{}; // 0x440
        FControlRigDrawContainer DrawContainer{}; // 0x490
        uint8 padding_4[0x18]{}; // 0x4A8
        UAnimationDataSourceRegistry* DataSourceRegistry{}; // 0x4C0
        TArray<FName> EventQueue{}; // 0x4C8
        uint8 padding_5[0x78]{}; // 0x4D8
        FRigInfluenceMapPerEvent Influences{}; // 0x550
        UControlRig* InteractionRig{}; // 0x5B0
        TSubclassOf<UControlRig> InteractionRigClass{}; // 0x5B8
        TArray<UAssetUserData*> AssetUserData{}; // 0x5C0
        uint8 padding_6[0x80]{}; // 0x5D0

        // Functions.
        void SetInteractionRigClass(TSubclassOf<UControlRig> InInteractionRigClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRig:SetInteractionRigClass", 8)
            UE_COPY_PROPERTY_CUSTOM(InInteractionRigClass, TSubclassOf<UControlRig>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInteractionRig(UControlRig* InInteractionRig)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRig:SetInteractionRig", 8)
            UE_COPY_PROPERTY_CUSTOM(InInteractionRig, UControlRig*, 0x0)
            UE_CALL_FUNCTION()
        }
        TSubclassOf<UControlRig> GetInteractionRigClass()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRig:GetInteractionRigClass", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TSubclassOf<UControlRig>, 0x0)
        }
        UControlRig* GetInteractionRig()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRig:GetInteractionRig", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UControlRig*, 0x0)
        }
    };


}
