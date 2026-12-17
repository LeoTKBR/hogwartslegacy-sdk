#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraGpuBufferFormat.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraDataInterfaceGrid3D.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraUserParameterBinding.hpp>

namespace WSDK
{
    class UNiagaraComponent;
    class UVolumeTexture;

    // Super Size: 0x100
    // Size: 0x180 (unaligned: 0x180, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraDataInterfaceGrid3DCollection : public WSDK::UNiagaraDataInterfaceGrid3D
    {
    public:
        // Properties.
        int32 NumAttributes{}; // 0x100
        uint8 padding_1[0x4]{}; // 0x104
        FNiagaraUserParameterBinding RenderTargetUserParameter{}; // 0x108
        ENiagaraGpuBufferFormat OverrideBufferFormat{}; // 0x128
        uint8 bOverrideFormat : 1{}; // 0x129 (0x1)
        uint8 padding_2[0x56]{}; // 0x12A

        // Functions.
        void GetTextureSize(UNiagaraComponent* Component, int32& SizeX, int32& SizeY, int32& SizeZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid3DCollection:GetTextureSize", 20)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeX, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeY, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeZ, int32, 0x10)
        }
        void GetRawTextureSize(UNiagaraComponent* Component, int32& SizeX, int32& SizeY, int32& SizeZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid3DCollection:GetRawTextureSize", 20)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeX, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeY, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeZ, int32, 0x10)
        }
        bool FillVolumeTexture(UNiagaraComponent* Component, UVolumeTexture* Dest, int32 AttributeIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid3DCollection:FillVolumeTexture", 21)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dest, UVolumeTexture*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttributeIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x14)
        }
        bool FillRawVolumeTexture(UNiagaraComponent* Component, UVolumeTexture* Dest, int32& TilesX, int32& TilesY, int32& TileZ)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraDataInterfaceGrid3DCollection:FillRawVolumeTexture", 29)
            UE_COPY_PROPERTY_CUSTOM(Component, UNiagaraComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dest, UVolumeTexture*, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TilesX, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(TilesY, int32, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(TileZ, int32, 0x18)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
    };


}
