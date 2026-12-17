#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/DrawToRenderTargetContext.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <UE4SS_SDK/Script/Engine/TextureCompressionSettings.hpp>
#include <UE4SS_SDK/Script/Engine/TextureMipGenSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvas;
    class UMaterialInterface;
    class UObject;
    class UPrimitiveComponent;
    class UTexture2D;
    class UTextureRenderTarget2D;
    class UTextureRenderTarget2DArray;
    class UTextureRenderTargetVolume;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UKismetRenderingLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetCastInsetShadowForAllAttachments(UPrimitiveComponent* PrimitiveComponent, bool bCastInsetShadow, bool bLightAttachmentsAsGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:SetCastInsetShadowForAllAttachments", 10)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(PrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCastInsetShadow, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bLightAttachmentsAsGroup, bool, 0x9)
            UE_CALL_STATIC_FUNCTION()
        }
        static UTexture2D* RenderTargetCreateStaticTexture2DEditorOnly(UTextureRenderTarget2D* RenderTarget, FString& Name, TEnumAsByte<TextureCompressionSettings> CompressionSettings, TEnumAsByte<TextureMipGenSettings> MipSettings)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:RenderTargetCreateStaticTexture2DEditorOnly", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Name, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(CompressionSettings, TEnumAsByte<TextureCompressionSettings>, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MipSettings, TEnumAsByte<TextureMipGenSettings>, 0x19)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x20)
        }
        static void ReleaseRenderTarget2D(UTextureRenderTarget2D* TextureRenderTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ReleaseRenderTarget2D", 8)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static FColor ReadRenderTargetUV(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, float U, float V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ReadRenderTargetUV", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(U, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(V, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x18)
        }
        static FLinearColor ReadRenderTargetRawUV(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, float U, float V)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ReadRenderTargetRawUV", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(U, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(V, float, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x18)
        }
        static FLinearColor ReadRenderTargetRawPixel(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, int32 X, int32 Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ReadRenderTargetRawPixel", 40)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(X, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Y, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FLinearColor, 0x18)
        }
        static FColor ReadRenderTargetPixel(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, int32 X, int32 Y)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ReadRenderTargetPixel", 28)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(X, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Y, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FColor, 0x18)
        }
        // Function 'MakeSkinWeightInfo' omitted: a parameter or return type is not representable in this SDK.
        static UTexture2D* ImportFileAsTexture2D(UObject* WorldContextObject, FString& Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ImportFileAsTexture2D", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x18)
        }
        static UTexture2D* ImportBufferAsTexture2D(UObject* WorldContextObject, TArray<uint8>& Buffer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ImportBufferAsTexture2D", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Buffer, TArray<uint8>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x18)
        }
        static void ExportTexture2D(UObject* WorldContextObject, UTexture2D* Texture, FString& FilePath, FString& Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ExportTexture2D", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FilePath, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ExportRenderTarget(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, FString& FilePath, FString& Filename)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ExportRenderTarget", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(FilePath, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x20)
            UE_CALL_STATIC_FUNCTION()
        }
        static void EndDrawCanvasToRenderTarget(UObject* WorldContextObject, FDrawToRenderTargetContext& Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:EndDrawCanvasToRenderTarget", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Context, FDrawToRenderTargetContext, 0x8)
        }
        static void DrawMaterialToRenderTarget(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:DrawMaterialToRenderTarget", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static UTextureRenderTargetVolume* CreateRenderTargetVolume(UObject* WorldContextObject, int32 Width, int32 Height, int32 Depth, TEnumAsByte<ETextureRenderTargetFormat> Format, FLinearColor ClearColor, bool bAutoGenerateMipMaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:CreateRenderTargetVolume", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Depth, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Format, TEnumAsByte<ETextureRenderTargetFormat>, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.A, 0x18, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAutoGenerateMipMaps, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTargetVolume*, 0x30)
        }
        static UTextureRenderTarget2DArray* CreateRenderTarget2DArray(UObject* WorldContextObject, int32 Width, int32 Height, int32 Slices, TEnumAsByte<ETextureRenderTargetFormat> Format, FLinearColor ClearColor, bool bAutoGenerateMipMaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:CreateRenderTarget2DArray", 56)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Slices, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Format, TEnumAsByte<ETextureRenderTargetFormat>, 0x14)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.R, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.G, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.b, 0x18, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.A, 0x18, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAutoGenerateMipMaps, bool, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2DArray*, 0x30)
        }
        static UTextureRenderTarget2D* CreateRenderTarget2D(UObject* WorldContextObject, int32 Width, int32 Height, TEnumAsByte<ETextureRenderTargetFormat> Format, FLinearColor ClearColor, bool bAutoGenerateMipMaps)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:CreateRenderTarget2D", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Format, TEnumAsByte<ETextureRenderTargetFormat>, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.R, 0x14, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.G, 0x14, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.b, 0x14, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.A, 0x14, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bAutoGenerateMipMaps, bool, 0x24)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x28)
        }
        static void ConvertRenderTargetToTexture2DEditorOnly(UObject* WorldContextObject, UTextureRenderTarget2D* RenderTarget, UTexture2D* Texture)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ConvertRenderTargetToTexture2DEditorOnly", 24)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearRenderTarget2D(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, FLinearColor ClearColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:ClearRenderTarget2D", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ClearColor.A, 0x10, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        // Function 'BreakSkinWeightInfo' omitted: a parameter or return type is not representable in this SDK.
        static void BeginDrawCanvasToRenderTarget(UObject* WorldContextObject, UTextureRenderTarget2D* TextureRenderTarget, UCanvas*& Canvas, FVector2D& size, FDrawToRenderTargetContext& Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.KismetRenderingLibrary:BeginDrawCanvasToRenderTarget", 48)
            UE_SET_STATIC_SELF("/Script/Engine.Default__KismetRenderingLibrary")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Canvas, UCanvas*, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(size, FVector2D, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Context, FDrawToRenderTargetContext, 0x20)
        }
    };


}
