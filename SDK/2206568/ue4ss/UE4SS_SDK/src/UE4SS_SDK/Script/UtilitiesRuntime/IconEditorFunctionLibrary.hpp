#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/IconInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UDataTable;
    class USkeleton;
    class UTexture2D;
    class UTextureRenderTarget2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UIconEditorFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void UpdateIconTableRow(UDataTable* Table, FName RowName, FIconInfo& IconInfo, bool bSave)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.IconEditorFunctionLibrary:UpdateIconTableRow", 161)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__IconEditorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Table, UDataTable*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RowName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSave, bool, 0xA0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconInfo, FIconInfo, 0x10)
        }
        static void SaveImageFromRenderTargets(FName Name, UTextureRenderTarget2D* ColorTextureRenderTarget, int32 DownResFactor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.IconEditorFunctionLibrary:SaveImageFromRenderTargets", 20)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__IconEditorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Name, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ColorTextureRenderTarget, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DownResFactor, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static TArray<UAnimSequence*> GetAnimationsForSkeleton(USkeleton* Skeleton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.IconEditorFunctionLibrary:GetAnimationsForSkeleton", 24)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__IconEditorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Skeleton, USkeleton*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UAnimSequence*>, 0x8)
        }
        static UTexture2D* CreateTextureFromRenderTargets(UTextureRenderTarget2D* ColorTextureRenderTarget, FString& PackageName, int32 DownResFactor, UTextureRenderTarget2D* AlphaTextureRenderTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UtilitiesRuntime.IconEditorFunctionLibrary:CreateTextureFromRenderTargets", 48)
            UE_SET_STATIC_SELF("/Script/UtilitiesRuntime.Default__IconEditorFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(ColorTextureRenderTarget, UTextureRenderTarget2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PackageName, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DownResFactor, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AlphaTextureRenderTarget, UTextureRenderTarget2D*, 0x20)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture2D*, 0x28)
        }
    };


}
