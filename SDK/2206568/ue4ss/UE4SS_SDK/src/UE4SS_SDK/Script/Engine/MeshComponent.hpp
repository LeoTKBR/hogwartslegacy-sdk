#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInterface;

    // Super Size: 0x480
    // Size: 0x4B0 (unaligned: 0x4A8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UMeshComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        TArray<UMaterialInterface*> OverrideMaterials{}; // 0x480
        uint8 padding_1[0x10]{}; // 0x490
        uint8 bEnableMaterialParameterCaching : 1{}; // 0x4A0 (0x1)
        uint8 padding_2[0x7]{}; // 0x4A1

        // Functions.
        void SetVectorParameterValueOnMaterials(FName ParameterName, FVector ParameterValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:SetVectorParameterValueOnMaterials", 20)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_VECTOR(ParameterValue, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetScalarParameterValueOnMaterials(FName ParameterName, float ParameterValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:SetScalarParameterValueOnMaterials", 12)
            UE_COPY_PROPERTY_CUSTOM(ParameterName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParameterValue, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetDitheredAlpha(float Alpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:SetDitheredAlpha", 4)
            UE_COPY_PROPERTY_CUSTOM(Alpha, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PrestreamTextures(float Seconds, bool bPrioritizeCharacterTextures, int32 CinematicTextureGroups)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:PrestreamTextures", 12)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bPrioritizeCharacterTextures, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(CinematicTextureGroups, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PrestreamMesh(float Seconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:PrestreamMesh", 4)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsMaterialSlotNameValid(FName MaterialSlotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:IsMaterialSlotNameValid", 9)
            UE_COPY_PROPERTY_CUSTOM(MaterialSlotName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        TArray<FName> GetMaterialSlotNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:GetMaterialSlotNames", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FName>, 0x0)
        }
        TArray<UMaterialInterface*> GetMaterials()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:GetMaterials", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UMaterialInterface*>, 0x0)
        }
        int32 GetMaterialIndex(FName MaterialSlotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:GetMaterialIndex", 12)
            UE_COPY_PROPERTY_CUSTOM(MaterialSlotName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        float GetDitheredAlpha()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.MeshComponent:GetDitheredAlpha", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };
    #pragma pack(pop)


}
