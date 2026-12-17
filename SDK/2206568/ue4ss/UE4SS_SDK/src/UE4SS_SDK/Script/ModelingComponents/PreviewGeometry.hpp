#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class APreviewGeometryActor;
    class ULineSetComponent;
    class UMaterialInterface;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UPreviewGeometry : public RC::Unreal::UObject
    {
    public:
        // Properties.
        APreviewGeometryActor* ParentActor{}; // 0x28
        TMap<FString, ULineSetComponent*> LineSets{}; // 0x30

        // Functions.
        bool SetLineSetVisibility(FString& LineSetIdentifier, bool bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:SetLineSetVisibility", 18)
            UE_COPY_PROPERTY_CUSTOM(LineSetIdentifier, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool SetLineSetMaterial(FString& LineSetIdentifier, UMaterialInterface* NewMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:SetLineSetMaterial", 25)
            UE_COPY_PROPERTY_CUSTOM(LineSetIdentifier, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewMaterial, UMaterialInterface*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        void SetAllLineSetsMaterial(UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:SetAllLineSetsMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RemoveLineSet(FString& LineSetIdentifier, bool bDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:RemoveLineSet", 18)
            UE_COPY_PROPERTY_CUSTOM(LineSetIdentifier, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDestroy, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        void RemoveAllLineSets(bool bDestroy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:RemoveAllLineSets", 1)
            UE_COPY_PROPERTY_CUSTOM(bDestroy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        APreviewGeometryActor* GetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:GetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APreviewGeometryActor*, 0x0)
        }
        ULineSetComponent* FindLineSet(FString& LineSetIdentifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:FindLineSet", 24)
            UE_COPY_PROPERTY_CUSTOM(LineSetIdentifier, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULineSetComponent*, 0x10)
        }
        void Disconnect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:Disconnect", 0)
            UE_CALL_FUNCTION()
        }
        void CreateInWorld(UWorld* World, FTransform& WithTransform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:CreateInWorld", 64)
            UE_COPY_PROPERTY_CUSTOM(World, UWorld*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WithTransform, FTransform, 0x10)
        }
        ULineSetComponent* AddLineSet(FString& LineSetIdentifier)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ModelingComponents.PreviewGeometry:AddLineSet", 24)
            UE_COPY_PROPERTY_CUSTOM(LineSetIdentifier, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULineSetComponent*, 0x10)
        }
    };


}
