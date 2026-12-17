#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/SpawnSelectInfo.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/DynamicNavComponentInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/EMarkupType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MaterialPropertyOverrideData.hpp>
#include <UE4SS_SDK/Script/Phoenix/RepairData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AActor;
    class UGeometryCollection;
    class UMaterialPropertyData;
    class UStaticMesh;

    // Super Size: 0xD0
    // Size: 0x5A8 (unaligned: 0x5A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UBaseStateComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        UMaterialPropertyData* MaterialPropertyData{}; // 0xD0
        bool bOverrideMaterialProperties{}; // 0xD8
        uint8 padding_1[0x7]{}; // 0xD9
        FMaterialPropertyOverrideData MaterialPropertyOverrideData{}; // 0xE0
        FRepairData RepairData{}; // 0x190
        AActor* OverrideRepairLocation{}; // 0x3C8
        TMap<EMarkupType, float> MarkupMap{}; // 0x3D0
        FGameplayTagContainer ImmunityTagContainer{}; // 0x420
        FGameplayTagContainer ImmuneUnlessCriticalTagContainer{}; // 0x440
        bool bImmuneToEverythingExcept{}; // 0x460
        uint8 padding_2[0x7]{}; // 0x461
        FGameplayTagContainer ImmuneToEverythingExceptTagContainer{}; // 0x468
        FSpawnSelectInfo m_DbIdInfo{}; // 0x488
        uint8 padding_3[0x80]{}; // 0x508
        TArray<FDynamicNavComponentInfo> DynamicNavigationComponentNames{}; // 0x588
        uint8 padding_4[0x10]{}; // 0x598

        // Functions.
        void SetRepairBaseMesh(UStaticMesh* Mesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BaseStateComponent:SetRepairBaseMesh", 8)
            UE_COPY_PROPERTY_CUSTOM(Mesh, UStaticMesh*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDestructibleGeometryCollection(UGeometryCollection* GeometryCollection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BaseStateComponent:SetDestructibleGeometryCollection", 8)
            UE_COPY_PROPERTY_CUSTOM(GeometryCollection, UGeometryCollection*, 0x0)
            UE_CALL_FUNCTION()
        }
        UStaticMesh* GetRepairBaseMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BaseStateComponent:GetRepairBaseMesh", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStaticMesh*, 0x0)
        }
        void AddMarkup(EMarkupType i_Markup, float i_Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.BaseStateComponent:AddMarkup", 8)
            UE_COPY_PROPERTY_CUSTOM(i_Markup, EMarkupType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(i_Value, float, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
