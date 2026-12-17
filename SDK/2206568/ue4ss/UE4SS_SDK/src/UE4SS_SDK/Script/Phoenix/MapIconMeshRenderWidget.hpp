#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/EBeaconState.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>

namespace WSDK
{
    class UBeaconInfo;
    class UMapIconInstance;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UObject;
    class URUserVectorArtData;
    class UTexture2D;

    // Super Size: 0x268
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UMapIconMeshRenderWidget : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FString Name{}; // 0x268
        UMaterialInterface* Material{}; // 0x278
        int32 NumIcons{}; // 0x280
        uint8 padding_1[0x4]{}; // 0x284
        UMaterialInstanceDynamic* MaterialDynamic{}; // 0x288
        uint8 padding_2[0x10]{}; // 0x290
        URUserVectorArtData* MeshAsset{}; // 0x2A0
        uint8 padding_3[0x90]{}; // 0x2A8
        TArray<TWeakObjectPtr<UBeaconInfo>> BeaconsInList{}; // 0x338

        // Functions.
        void SetTexture(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetOutlineTexture(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetOutlineTexture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetName(FString& pName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetName", 16)
            UE_COPY_PROPERTY_CUSTOM(pName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMaterial(UMaterialInterface* pMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(pMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLayer3Texture(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetLayer3Texture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLayer2Texture(UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetLayer2Texture", 8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentTextureName(FString& pTextureName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetCurrentTextureName", 16)
            UE_COPY_PROPERTY_CUSTOM(pTextureName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentBeaconState(EBeaconState pCurrentBeaconState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:SetCurrentBeaconState", 1)
            UE_COPY_PROPERTY_CUSTOM(pCurrentBeaconState, EBeaconState, 0x0)
            UE_CALL_FUNCTION()
        }
        bool RemoveIcon(UMapIconInstance* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:RemoveIcon", 9)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIconInstance*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void IconTextureCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:IconTextureCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        FString GetWidgetName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:GetWidgetName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UMaterialInstanceDynamic* GetMaterialDynamic()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:GetMaterialDynamic", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
        UMaterialInterface* GetMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:GetMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInterface*, 0x0)
        }
        FString GetCurrentTextureName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:GetCurrentTextureName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        EBeaconState GetCurrentBeaconState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:GetCurrentBeaconState", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EBeaconState, 0x0)
        }
        FLinearColor GetColorAndOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:GetColorAndOpacity", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x0)
        }
        UMaterialInstanceDynamic* CreateMaterial(UMaterialInterface* pMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:CreateMaterial", 16)
            UE_COPY_PROPERTY_CUSTOM(pMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x8)
        }
        bool CONTAINS(UMapIconInstance* Icon)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:CONTAINS", 9)
            UE_COPY_PROPERTY_CUSTOM(Icon, UMapIconInstance*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ClearIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:ClearIcons", 0)
            UE_CALL_FUNCTION()
        }
        void ClearBeaconList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:ClearBeaconList", 0)
            UE_CALL_FUNCTION()
        }
        void AddIconToList(UMapIconInstance* MapIconInstance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:AddIconToList", 8)
            UE_COPY_PROPERTY_CUSTOM(MapIconInstance, UMapIconInstance*, 0x0)
            UE_CALL_FUNCTION()
        }
        UMapIconInstance* AddIcon(UBeaconInfo* Beacon, FVector2D Position, float Scale, float flags, FLinearColor Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:AddIcon", 48)
            UE_COPY_PROPERTY_CUSTOM(Beacon, UBeaconInfo*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(flags, float, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x18, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMapIconInstance*, 0x28)
        }
        void AddBeaconToList(UBeaconInfo* pBeaconInfo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapIconMeshRenderWidget:AddBeaconToList", 8)
            UE_COPY_PROPERTY_CUSTOM(pBeaconInfo, UBeaconInfo*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
