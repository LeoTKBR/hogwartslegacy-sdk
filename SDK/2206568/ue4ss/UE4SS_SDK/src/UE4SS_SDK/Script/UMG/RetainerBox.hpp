#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/ContentWidget.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x120
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API URetainerBox : public WSDK::UContentWidget
    {
    public:
        // Properties.
        bool bRetainRender{}; // 0x120
        bool RenderOnInvalidation{}; // 0x121
        bool RenderOnPhase{}; // 0x122
        uint8 padding_1[0x1]{}; // 0x123
        int32 Phase{}; // 0x124
        int32 PhaseCount{}; // 0x128
        uint8 padding_2[0x4]{}; // 0x12C
        UMaterialInterface* EffectMaterial{}; // 0x130
        FName TextureParameter{}; // 0x138
        uint8 padding_3[0x10]{}; // 0x140

        // Functions.
        void SetTextureParameter(FName TextureParameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RetainerBox:SetTextureParameter", 8)
            UE_COPY_PROPERTY_CUSTOM(TextureParameter, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRetainRendering(bool bInRetainRendering)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RetainerBox:SetRetainRendering", 1)
            UE_COPY_PROPERTY_CUSTOM(bInRetainRendering, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRenderingPhase(int32 RenderPhase, int32 TotalPhases)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RetainerBox:SetRenderingPhase", 8)
            UE_COPY_PROPERTY_CUSTOM(RenderPhase, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TotalPhases, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetEffectMaterial(UMaterialInterface* EffectMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RetainerBox:SetEffectMaterial", 8)
            UE_COPY_PROPERTY_CUSTOM(EffectMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RequestRender()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RetainerBox:RequestRender", 0)
            UE_CALL_FUNCTION()
        }
        UMaterialInstanceDynamic* GetEffectMaterial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/UMG.RetainerBox:GetEffectMaterial", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMaterialInstanceDynamic*, 0x0)
        }
    };


}
