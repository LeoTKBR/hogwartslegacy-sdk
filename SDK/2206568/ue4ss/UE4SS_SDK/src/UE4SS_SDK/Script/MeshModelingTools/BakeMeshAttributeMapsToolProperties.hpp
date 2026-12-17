#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InteractiveToolsFramework/InteractiveToolPropertySet.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EBakeMapType.hpp>
#include <UE4SS_SDK/Script/MeshModelingTools/EBakeTextureResolution.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTexture2D;

    // Super Size: 0x60
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBakeMeshAttributeMapsToolProperties : public WSDK::UInteractiveToolPropertySet
    {
    public:
        // Properties.
        EBakeMapType MapType{}; // 0x60
        EBakeTextureResolution Resolution{}; // 0x64
        bool bUseWorldSpace{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        float Thickness{}; // 0x6C
        FString UVLayer{}; // 0x70
        TArray<FString> UVLayerNamesList{}; // 0x80
        TArray<UTexture2D*> Result{}; // 0x90

        // Functions.
        TArray<FString> GetUVLayerNamesFunc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MeshModelingTools.BakeMeshAttributeMapsToolProperties:GetUVLayerNamesFunc", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
    };


}
