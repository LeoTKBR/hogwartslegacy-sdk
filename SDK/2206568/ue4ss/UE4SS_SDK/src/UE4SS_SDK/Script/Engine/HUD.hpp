#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/DebugTextInfo.hpp>
#include <UE4SS_SDK/Script/Engine/EBlendMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class APlayerController;
    class UCanvas;
    class UMaterialInterface;
    class UTexture;
    class Ufont;

    // Super Size: 0x248
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API AHUD : public WSDK::AActor
    {
    public:
        // Properties.
        APlayerController* PlayerOwner{}; // 0x248
        uint8 bLostFocusPaused : 1{}; // 0x250 (0x1)
        uint8 bShowHUD : 1{}; // 0x250 (0x2)
        uint8 bShowDebugInfo : 1{}; // 0x250 (0x4)
        uint8 padding_1 : 1{}; // 0x250 (0x8)
        uint8 padding_2 : 1{}; // 0x250 (0x10)
        uint8 padding_3 : 1{}; // 0x250 (0x20)
        uint8 padding_4 : 1{}; // 0x250 (0x40)
        uint8 padding_5 : 1{}; // 0x250 (0x80)
        uint8 padding_6[0x3]{}; // 0x251
        int32 CurrentTargetIndex{}; // 0x254
        uint8 bShowHitBoxDebugInfo : 1{}; // 0x258 (0x1)
        uint8 bShowOverlays : 1{}; // 0x258 (0x2)
        uint8 bEnableDebugTextShadow : 1{}; // 0x258 (0x4)
        uint8 padding_7 : 1{}; // 0x258 (0x8)
        uint8 padding_8 : 1{}; // 0x258 (0x10)
        uint8 padding_9 : 1{}; // 0x258 (0x20)
        uint8 padding_10 : 1{}; // 0x258 (0x40)
        uint8 padding_11 : 1{}; // 0x258 (0x80)
        uint8 padding_12[0x7]{}; // 0x259
        TArray<AActor*> PostRenderedActors{}; // 0x260
        uint8 padding_13[0x8]{}; // 0x270
        TArray<FName> DebugDisplay{}; // 0x278
        TArray<FName> ToggledDebugCategories{}; // 0x288
        UCanvas* Canvas{}; // 0x298
        UCanvas* DebugCanvas{}; // 0x2A0
        TArray<FDebugTextInfo> DebugTextList{}; // 0x2A8
        TSubclassOf<AActor> ShowDebugTargetDesiredClass{}; // 0x2B8
        AActor* ShowDebugTargetActor{}; // 0x2C0
        uint8 padding_14[0x70]{}; // 0x2C8

        // Functions.
        void ShowHUD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ShowHUD", 0)
            UE_CALL_FUNCTION()
        }
        void ShowDebugToggleSubCategory(FName Category)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ShowDebugToggleSubCategory", 8)
            UE_COPY_PROPERTY_CUSTOM(Category, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDebugForReticleTargetToggle(TSubclassOf<AActor> DesiredClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ShowDebugForReticleTargetToggle", 8)
            UE_COPY_PROPERTY_CUSTOM(DesiredClass, TSubclassOf<AActor>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowDebug(FName DebugType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ShowDebug", 8)
            UE_COPY_PROPERTY_CUSTOM(DebugType, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void RemoveDebugText(AActor* SrcActor, bool bLeaveDurationText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:RemoveDebugText", 9)
            UE_COPY_PROPERTY_CUSTOM(SrcActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bLeaveDurationText, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void RemoveAllDebugStrings()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:RemoveAllDebugStrings", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveHitBoxRelease(FName BoxName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ReceiveHitBoxRelease", 8)
            UE_COPY_PROPERTY_CUSTOM(BoxName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveHitBoxEndCursorOver(FName BoxName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ReceiveHitBoxEndCursorOver", 8)
            UE_COPY_PROPERTY_CUSTOM(BoxName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveHitBoxClick(FName BoxName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ReceiveHitBoxClick", 8)
            UE_COPY_PROPERTY_CUSTOM(BoxName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveHitBoxBeginCursorOver(FName BoxName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ReceiveHitBoxBeginCursorOver", 8)
            UE_COPY_PROPERTY_CUSTOM(BoxName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveDrawHUD(int32 SizeX, int32 SizeY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:ReceiveDrawHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(SizeX, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SizeY, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        FVector Project(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:Project", 24)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0xC)
        }
        void PreviousDebugTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:PreviousDebugTarget", 0)
            UE_CALL_FUNCTION()
        }
        void NextDebugTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:NextDebugTarget", 0)
            UE_CALL_FUNCTION()
        }
        void GetTextSize(FString& Text, float& OutWidth, float& OutHeight, Ufont* font, float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:GetTextSize", 36)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(font, Ufont*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutWidth, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutHeight, float, 0x14)
        }
        APlayerController* GetOwningPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:GetOwningPlayerController", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x0)
        }
        APawn* GetOwningPawn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:GetOwningPawn", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APawn*, 0x0)
        }
        void GetActorsInSelectionRectangle(TSubclassOf<AActor> ClassFilter, FVector2D& FirstPoint, FVector2D& SecondPoint, TArray<AActor*>& OutActors, bool bIncludeNonCollidingComponents, bool bActorMustBeFullyEnclosed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:GetActorsInSelectionRectangle", 42)
            UE_COPY_PROPERTY_CUSTOM(ClassFilter, TSubclassOf<AActor>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeNonCollidingComponents, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bActorMustBeFullyEnclosed, bool, 0x29)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FirstPoint, FVector2D, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SecondPoint, FVector2D, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutActors, TArray<AActor*>, 0x18)
        }
        void DrawTextureSimple(UTexture* Texture, float ScreenX, float ScreenY, float Scale, bool bScalePosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawTextureSimple", 21)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bScalePosition, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void DrawTexture(UTexture* Texture, float ScreenX, float ScreenY, float ScreenW, float ScreenH, float TextureU, float TextureV, float TextureUWidth, float TextureVHeight, FLinearColor TintColor, TEnumAsByte<EBlendMode> BlendMode, float Scale, bool bScalePosition, float Rotation, FVector2D RotPivot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawTexture", 80)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ScreenW, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ScreenH, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(TextureU, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(TextureV, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(TextureUWidth, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(TextureVHeight, float, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColor.R, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColor.G, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColor.b, 0x28, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColor.A, 0x28, 0xC)
            UE_COPY_PROPERTY_CUSTOM(BlendMode, TEnumAsByte<EBlendMode>, 0x38)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x3C)
            UE_COPY_PROPERTY_CUSTOM(bScalePosition, bool, 0x40)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x44)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RotPivot.X, 0x48, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RotPivot.Y, 0x48, 0x4)
            UE_CALL_FUNCTION()
        }
        void DrawText(FString& Text, FLinearColor TextColor, float ScreenX, float ScreenY, Ufont* font, float Scale, bool bScalePosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawText", 53)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TextColor.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(font, Ufont*, 0x28)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x30)
            UE_COPY_PROPERTY_CUSTOM(bScalePosition, bool, 0x34)
            UE_CALL_FUNCTION()
        }
        void DrawRect(FLinearColor RectColor, float ScreenX, float ScreenY, float ScreenW, float ScreenH)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawRect", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RectColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RectColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RectColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RectColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(ScreenW, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ScreenH, float, 0x1C)
            UE_CALL_FUNCTION()
        }
        void DrawMaterialTriangle(UMaterialInterface* Material, FVector2D V0_Pos, FVector2D V1_Pos, FVector2D V2_Pos, FVector2D V0_UV, FVector2D V1_UV, FVector2D V2_UV, FLinearColor V0_Color, FLinearColor V1_Color, FLinearColor V2_Color)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawMaterialTriangle", 104)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_Pos.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_Pos.Y, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_Pos.X, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_Pos.Y, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_Pos.X, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_Pos.Y, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_UV.X, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_UV.Y, 0x20, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_UV.X, 0x28, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_UV.Y, 0x28, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_UV.X, 0x30, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_UV.Y, 0x30, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_Color.R, 0x38, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_Color.G, 0x38, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_Color.b, 0x38, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V0_Color.A, 0x38, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_Color.R, 0x48, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_Color.G, 0x48, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_Color.b, 0x48, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V1_Color.A, 0x48, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_Color.R, 0x58, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_Color.G, 0x58, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_Color.b, 0x58, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, V2_Color.A, 0x58, 0xC)
            UE_CALL_FUNCTION()
        }
        void DrawMaterialSimple(UMaterialInterface* Material, float ScreenX, float ScreenY, float ScreenW, float ScreenH, float Scale, bool bScalePosition)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawMaterialSimple", 29)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ScreenW, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ScreenH, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bScalePosition, bool, 0x1C)
            UE_CALL_FUNCTION()
        }
        void DrawMaterial(UMaterialInterface* Material, float ScreenX, float ScreenY, float ScreenW, float ScreenH, float MaterialU, float MaterialV, float MaterialUWidth, float MaterialVHeight, float Scale, bool bScalePosition, float Rotation, FVector2D RotPivot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawMaterial", 60)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ScreenW, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ScreenH, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(MaterialU, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaterialV, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MaterialUWidth, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(MaterialVHeight, float, 0x24)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bScalePosition, bool, 0x2C)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RotPivot.X, 0x34, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, RotPivot.Y, 0x34, 0x4)
            UE_CALL_FUNCTION()
        }
        void DrawLine(float StartScreenX, float StartScreenY, float EndScreenX, float EndScreenY, FLinearColor LineColor, float LineThickness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:DrawLine", 36)
            UE_COPY_PROPERTY_CUSTOM(StartScreenX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartScreenY, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(EndScreenX, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(EndScreenY, float, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, LineColor.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(LineThickness, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void Deproject(float ScreenX, float ScreenY, FVector& WorldPosition, FVector& WorldDirection)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:Deproject", 32)
            UE_COPY_PROPERTY_CUSTOM(ScreenX, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ScreenY, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldPosition, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(WorldDirection, FVector, 0x14)
        }
        void AddHitBox(FVector2D Position, FVector2D size, FName InName, bool bConsumesInput, int32 Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:AddHitBox", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, size.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InName, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bConsumesInput, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x1C)
            UE_CALL_FUNCTION()
        }
        void AddDebugText(FString& DebugText, AActor* SrcActor, float Duration, FVector Offset, FVector DesiredOffset, FColor TextColor, bool bSkipOverwriteCheck, bool bAbsoluteLocation, bool bKeepAttachedToActor, Ufont* InFont, float FontScale, bool bDrawShadow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.HUD:AddDebugText", 77)
            UE_COPY_PROPERTY_CUSTOM(DebugText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SrcActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x18)
            UE_COPY_VECTOR(Offset, 0x1C)
            UE_COPY_VECTOR(DesiredOffset, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TextColor.b, 0x34, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TextColor.G, 0x34, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TextColor.R, 0x34, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, TextColor.A, 0x34, 0x3)
            UE_COPY_PROPERTY_CUSTOM(bSkipOverwriteCheck, bool, 0x38)
            UE_COPY_PROPERTY_CUSTOM(bAbsoluteLocation, bool, 0x39)
            UE_COPY_PROPERTY_CUSTOM(bKeepAttachedToActor, bool, 0x3A)
            UE_COPY_PROPERTY_CUSTOM(InFont, Ufont*, 0x40)
            UE_COPY_PROPERTY_CUSTOM(FontScale, float, 0x48)
            UE_COPY_PROPERTY_CUSTOM(bDrawShadow, bool, 0x4C)
            UE_CALL_FUNCTION()
        }
    };


}
