#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/MeshComponent.hpp>
#include <UE4SS_SDK/Script/UMG/ETickMode.hpp>
#include <UE4SS_SDK/Script/UMG/EWidgetBlendMode.hpp>
#include <UE4SS_SDK/Script/UMG/EWidgetGeometryMode.hpp>
#include <UE4SS_SDK/Script/UMG/EWidgetSpace.hpp>
#include <UE4SS_SDK/Script/UMG/EWidgetTimingPolicy.hpp>
#include <UE4SS_SDK/Script/UMG/EWindowVisibility.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UBodySetup;
    class ULocalPlayer;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UTextureRenderTarget2D;
    class UUserWidget;

    // Super Size: 0x4B0
    // Size: 0x5D0 (unaligned: 0x5D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UWidgetComponent : public WSDK::UMeshComponent
    {
    public:
        // Properties.
        EWidgetSpace Space{}; // 0x4A8
        EWidgetTimingPolicy TimingPolicy{}; // 0x4A9
        uint8 padding_1[0x6]{}; // 0x4AA
        TSubclassOf<UUserWidget> WidgetClass{}; // 0x4B0
        FIntPoint DrawSize{}; // 0x4B8
        bool bManuallyRedraw{}; // 0x4C0
        bool bRedrawRequested{}; // 0x4C1
        uint8 padding_2[0x2]{}; // 0x4C2
        float RedrawTime{}; // 0x4C4
        uint8 padding_3[0x8]{}; // 0x4C8
        FIntPoint CurrentDrawSize{}; // 0x4D0
        bool bDrawAtDesiredSize{}; // 0x4D8
        uint8 padding_4[0x3]{}; // 0x4D9
        FVector2D Pivot{}; // 0x4DC
        bool bReceiveHardwareInput{}; // 0x4E4
        bool bWindowFocusable{}; // 0x4E5
        EWindowVisibility WindowVisibility{}; // 0x4E6
        bool bApplyGammaCorrection{}; // 0x4E7
        ULocalPlayer* OwnerPlayer{}; // 0x4E8
        FLinearColor BackgroundColor{}; // 0x4F0
        FLinearColor TintColorAndOpacity{}; // 0x500
        float OpacityFromTexture{}; // 0x510
        EWidgetBlendMode BlendMode{}; // 0x514
        bool bIsTwoSided{}; // 0x515
        bool TickWhenOffscreen{}; // 0x516
        uint8 padding_5[0x1]{}; // 0x517
        UBodySetup* BodySetup{}; // 0x518
        UMaterialInterface* TranslucentMaterial{}; // 0x520
        UMaterialInterface* TranslucentMaterial_OneSided{}; // 0x528
        UMaterialInterface* OpaqueMaterial{}; // 0x530
        UMaterialInterface* OpaqueMaterial_OneSided{}; // 0x538
        UMaterialInterface* MaskedMaterial{}; // 0x540
        UMaterialInterface* MaskedMaterial_OneSided{}; // 0x548
        UTextureRenderTarget2D* RenderTarget{}; // 0x550
        UMaterialInstanceDynamic* MaterialInstance{}; // 0x558
        bool bAddedToScreen{}; // 0x560
        bool bEditTimeUsable{}; // 0x561
        uint8 padding_6[0x2]{}; // 0x562
        FName SharedLayerName{}; // 0x564
        int32 LayerZOrder{}; // 0x56C
        EWidgetGeometryMode GeometryMode{}; // 0x570
        uint8 padding_7[0x3]{}; // 0x571
        float CylinderArcAngle{}; // 0x574
        ETickMode TickMode{}; // 0x578
        uint8 padding_8[0x27]{}; // 0x579
        UUserWidget* Widget{}; // 0x5A0
        uint8 padding_9[0x28]{}; // 0x5A8

        // Functions.
        void SetWindowVisibility(EWindowVisibility InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetWindowVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, EWindowVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWindowFocusable(bool bInWindowFocusable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetWindowFocusable", 1)
            UE_COPY_PROPERTY_CUSTOM(bInWindowFocusable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetSpace(EWidgetSpace NewSpace)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetWidgetSpace", 1)
            UE_COPY_PROPERTY_CUSTOM(NewSpace, EWidgetSpace, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidget(UUserWidget* Widget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(Widget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTwoSided(bool bWantTwoSided)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetTwoSided", 1)
            UE_COPY_PROPERTY_CUSTOM(bWantTwoSided, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTintColorAndOpacity(FLinearColor NewTintColorAndOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetTintColorAndOpacity", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewTintColorAndOpacity.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewTintColorAndOpacity.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewTintColorAndOpacity.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewTintColorAndOpacity.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetTickWhenOffscreen(bool bWantTickWhenOffscreen)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetTickWhenOffscreen", 1)
            UE_COPY_PROPERTY_CUSTOM(bWantTickWhenOffscreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTickMode(ETickMode InTickMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetTickMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InTickMode, ETickMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRedrawTime(float InRedrawTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetRedrawTime", 4)
            UE_COPY_PROPERTY_CUSTOM(InRedrawTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPivot(FVector2D& InPivot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetPivot", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InPivot, FVector2D, 0x0)
        }
        void SetOwnerPlayer(ULocalPlayer* LocalPlayer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetOwnerPlayer", 8)
            UE_COPY_PROPERTY_CUSTOM(LocalPlayer, ULocalPlayer*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetManuallyRedraw(bool bUseManualRedraw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetManuallyRedraw", 1)
            UE_COPY_PROPERTY_CUSTOM(bUseManualRedraw, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGeometryMode(EWidgetGeometryMode InGeometryMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetGeometryMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InGeometryMode, EWidgetGeometryMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDrawSize(FVector2D size)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetDrawSize", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetDrawAtDesiredSize(bool bInDrawAtDesiredSize)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetDrawAtDesiredSize", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDrawAtDesiredSize, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCylinderArcAngle(float InCylinderArcAngle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetCylinderArcAngle", 4)
            UE_COPY_PROPERTY_CUSTOM(InCylinderArcAngle, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBackgroundColor(FLinearColor NewBackgroundColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:SetBackgroundColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewBackgroundColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewBackgroundColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewBackgroundColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewBackgroundColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void RequestRenderUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:RequestRenderUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void RequestRedraw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:RequestRedraw", 0)
            UE_CALL_FUNCTION()
        }
        bool IsWidgetVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:IsWidgetVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EWindowVisibility GetWindowVisiblility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetWindowVisiblility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWindowVisibility, 0x0)
        }
        bool GetWindowFocusable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetWindowFocusable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EWidgetSpace GetWidgetSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetWidgetSpace", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWidgetSpace, 0x0)
        }
        UUserWidget* GetWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        UUserWidget* GetUserWidgetObject()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetUserWidgetObject", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        bool GetTwoSided()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetTwoSided", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetTickWhenOffscreen()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetTickWhenOffscreen", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        UTextureRenderTarget2D* GetRenderTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetRenderTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x0)
        }
        float GetRedrawTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetRedrawTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector2D GetPivot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetPivot", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        ULocalPlayer* GetOwnerPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetOwnerPlayer", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULocalPlayer*, 0x0)
        }
        UMaterialInstanceDynamic* GetMaterialInstance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetMaterialInstance", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
        bool GetManuallyRedraw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetManuallyRedraw", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        EWidgetGeometryMode GetGeometryMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetGeometryMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EWidgetGeometryMode, 0x0)
        }
        FVector2D GetDrawSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetDrawSize", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        bool GetDrawAtDesiredSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetDrawAtDesiredSize", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetCylinderArcAngle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetCylinderArcAngle", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector2D GetCurrentDrawSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.WidgetComponent:GetCurrentDrawSize", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
    };


}
