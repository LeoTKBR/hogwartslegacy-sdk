#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EHorizTextAligment.hpp>
#include <UE4SS_SDK/Script/Engine/EVerticalTextAligment.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UMaterialInterface;
    class Ufont;

    // Super Size: 0x480
    // Size: 0x4D0 (unaligned: 0x4D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTextRenderComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FText Text{}; // 0x480
        UMaterialInterface* TextMaterial{}; // 0x498
        Ufont* font{}; // 0x4A0
        TEnumAsByte<EHorizTextAligment> HorizontalAlignment{}; // 0x4A8
        TEnumAsByte<EVerticalTextAligment> VerticalAlignment{}; // 0x4A9
        uint8 padding_1[0x2]{}; // 0x4AA
        FColor TextRenderColor{}; // 0x4AC
        float XScale{}; // 0x4B0
        float YScale{}; // 0x4B4
        float WorldSize{}; // 0x4B8
        float InvDefaultSize{}; // 0x4BC
        float HorizSpacingAdjust{}; // 0x4C0
        float VertSpacingAdjust{}; // 0x4C4
        uint8 bAlwaysRenderAsText : 1{}; // 0x4C8 (0x1)
        uint8 padding_2[0x7]{}; // 0x4C9

        // Functions.
        void SetYScale(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetYScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetXScale(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetXScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWorldSize(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetWorldSize", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVertSpacingAdjust(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetVertSpacingAdjust", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVerticalAlignment(TEnumAsByte<EVerticalTextAligment> Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetVerticalAlignment", 1)
            UE_COPY_PROPERTY_CUSTOM(Value, TEnumAsByte<EVerticalTextAligment>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTextRenderColor(FColor Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetTextRenderColor", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Value.b, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Value.G, 0x0, 0x1)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Value.R, 0x0, 0x2)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Value.A, 0x0, 0x3)
            UE_CALL_FUNCTION()
        }
        void SetTextMaterial(UMaterialInterface* Material)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetTextMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetText(FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetText", 16)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizSpacingAdjust(float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetHorizSpacingAdjust", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHorizontalAlignment(TEnumAsByte<EHorizTextAligment> Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetHorizontalAlignment", 1)
            UE_COPY_PROPERTY_CUSTOM(Value, TEnumAsByte<EHorizTextAligment>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFont(Ufont* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:SetFont", 8)
            UE_COPY_PROPERTY_CUSTOM(Value, Ufont*, 0x0)
            UE_CALL_FUNCTION()
        }
        void K2_SetText(FText& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:K2_SetText", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FText, 0x0)
        }
        FVector GetTextWorldSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:GetTextWorldSize", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FVector GetTextLocalSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.TextRenderComponent:GetTextLocalSize", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
    };


}
