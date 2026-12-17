#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraGpuBufferFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceGrid2D.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UTextureRenderTarget2D;
    class UTextureRenderTarget2DArray;

    // Super Size: 0xF8
    // Size: 0x1C0 (unaligned: 0x1C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceGrid2DCollection : public WSDK::UNiagaraDataInterfaceGrid2D
    {
    public:
        // Properties.
        FNiagaraUserParameterBinding RenderTargetUserParameter{}; // 0xF8
        ENiagaraGpuBufferFormat OverrideBufferFormat{}; // 0x118
        uint8 bOverrideFormat : 1{}; // 0x119 (0x1)
        uint8 padding_1 : 1{}; // 0x119 (0x2)
        uint8 padding_2 : 1{}; // 0x119 (0x4)
        uint8 padding_3 : 1{}; // 0x119 (0x8)
        uint8 padding_4 : 1{}; // 0x119 (0x10)
        uint8 padding_5 : 1{}; // 0x119 (0x20)
        uint8 padding_6 : 1{}; // 0x119 (0x40)
        uint8 padding_7 : 1{}; // 0x119 (0x80)
        uint8 padding_8[0x56]{}; // 0x11A
        TMap<uint64, UTextureRenderTarget2DArray*> ManagedRenderTargets{}; // 0x170

        // Functions.
        void GetTextureSize(UNiagaraComponent* Component, int32& SizeX, int32& SizeY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid2DCollection:GetTextureSize", 16)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeX, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeY, int32, 0xC)
        }
        void GetRawTextureSize(UNiagaraComponent* Component, int32& SizeX, int32& SizeY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid2DCollection:GetRawTextureSize", 16)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeX, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeY, int32, 0xC)
        }
        bool FillTexture2D(UNiagaraComponent* Component, UTextureRenderTarget2D* Dest, int32 AttributeIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid2DCollection:FillTexture2D", 21)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dest, UTextureRenderTarget2D*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttributeIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool FillRawTexture2D(UNiagaraComponent* Component, UTextureRenderTarget2D* Dest, int32& TilesX, int32& TilesY)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid2DCollection:FillRawTexture2D", 25)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dest, UTextureRenderTarget2D*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TilesX, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(TilesY, int32, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
    };


}
