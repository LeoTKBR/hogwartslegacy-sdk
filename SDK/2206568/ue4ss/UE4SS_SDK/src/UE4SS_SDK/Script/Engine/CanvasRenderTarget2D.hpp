#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/TextureRenderTarget2D.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCanvas;
    class UCanvasRenderTarget2D;
    class UObject;
    class UWorld;

    // Super Size: 0x1B0
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UCanvasRenderTarget2D : public WSDK::UTextureRenderTarget2D
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnCanvasRenderTargetUpdate{}; // 0x1A8
        TWeakObjectPtr<UWorld> World{}; // 0x1B8
        bool bShouldClearRenderTargetOnReceiveUpdate{}; // 0x1C0
        uint8 padding_1[0xF]{}; // 0x1C1

        // Functions.
        void UpdateResource()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CanvasRenderTarget2D:UpdateResource", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveUpdate(UCanvas* Canvas, int32 Width, int32 Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CanvasRenderTarget2D:ReceiveUpdate", 16)
            UE_COPY_PROPERTY_CUSTOM(Canvas, UCanvas*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void GetSize(int32& Width, int32& Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CanvasRenderTarget2D:GetSize", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Width, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Height, int32, 0x4)
        }
        static UCanvasRenderTarget2D* CreateCanvasRenderTarget2D(UObject* WorldContextObject, TSubclassOf<UCanvasRenderTarget2D> CanvasRenderTarget2DClass, int32 Width, int32 Height)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CanvasRenderTarget2D:CreateCanvasRenderTarget2D", 32)
            UE_SET_STATIC_SELF("/Script/Engine.Default__CanvasRenderTarget2D")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CanvasRenderTarget2DClass, TSubclassOf<UCanvasRenderTarget2D>, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Width, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Height, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCanvasRenderTarget2D*, 0x18)
        }
    };


}
