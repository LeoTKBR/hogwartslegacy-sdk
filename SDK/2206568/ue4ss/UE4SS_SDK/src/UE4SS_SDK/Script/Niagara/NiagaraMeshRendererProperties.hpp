#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraMeshFacingMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraMeshLockedAxisSpace.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraMeshPivotOffsetSpace.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraRendererSourceDataMode.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraSortMode.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraMaterialAttributeBinding.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraMeshMaterialOverride.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraMeshRendererMeshProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraRendererProperties.hpp>
#include <UE4SS_SDK/Script/Niagara/NiagaraVariableAttributeBinding.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UStaticMesh;

    // Super Size: 0x78
    // Size: 0x898 (unaligned: 0x898, alignment: 0x8)
    class RC_UE4SS_SDK_API UNiagaraMeshRendererProperties : public WSDK::UNiagaraRendererProperties
    {
    public:
        // Properties.
        TArray<FNiagaraMeshRendererMeshProperties> Meshes{}; // 0x78
        ENiagaraRendererSourceDataMode SourceMode{}; // 0x88
        ENiagaraSortMode SortMode{}; // 0x89
        uint8 padding_1[0x2]{}; // 0x8A
        uint8 bOverrideMaterials : 1{}; // 0x8C (0x1)
        uint8 bSortOnlyWhenTranslucent : 1{}; // 0x8C (0x2)
        uint8 bGpuLowLatencyTranslucency : 1{}; // 0x8C (0x4)
        uint8 bSubImageBlend : 1{}; // 0x8C (0x8)
        uint8 bEnableFrustumCulling : 1{}; // 0x8C (0x10)
        uint8 bEnableCameraDistanceCulling : 1{}; // 0x8C (0x20)
        uint8 bEnableMeshFlipbook : 1{}; // 0x8C (0x40)
        uint8 padding_2 : 1{}; // 0x8C (0x80)
        uint8 padding_3[0x3]{}; // 0x8D
        TArray<FNiagaraMeshMaterialOverride> OverrideMaterials{}; // 0x90
        FVector2D SubImageSize{}; // 0xA0
        ENiagaraMeshFacingMode FacingMode{}; // 0xA8
        uint8 padding_4[0x3]{}; // 0xA9
        uint8 bLockedAxisEnable : 1{}; // 0xAC (0x1)
        uint8 padding_5 : 1{}; // 0xAC (0x2)
        uint8 padding_6 : 1{}; // 0xAC (0x4)
        uint8 padding_7 : 1{}; // 0xAC (0x8)
        uint8 padding_8 : 1{}; // 0xAC (0x10)
        uint8 padding_9 : 1{}; // 0xAC (0x20)
        uint8 padding_10 : 1{}; // 0xAC (0x40)
        uint8 padding_11 : 1{}; // 0xAC (0x80)
        uint8 padding_12[0x3]{}; // 0xAD
        FVector LockedAxis{}; // 0xB0
        ENiagaraMeshLockedAxisSpace LockedAxisSpace{}; // 0xBC
        uint8 padding_13[0x3]{}; // 0xBD
        float MinCameraDistance{}; // 0xC0
        float MaxCameraDistance{}; // 0xC4
        uint32 RendererVisibility{}; // 0xC8
        uint8 padding_14[0x4]{}; // 0xCC
        FNiagaraVariableAttributeBinding PositionBinding{}; // 0xD0
        FNiagaraVariableAttributeBinding ColorBinding{}; // 0x128
        FNiagaraVariableAttributeBinding VelocityBinding{}; // 0x180
        FNiagaraVariableAttributeBinding MeshOrientationBinding{}; // 0x1D8
        FNiagaraVariableAttributeBinding ScaleBinding{}; // 0x230
        FNiagaraVariableAttributeBinding SubImageIndexBinding{}; // 0x288
        FNiagaraVariableAttributeBinding DynamicMaterialBinding{}; // 0x2E0
        FNiagaraVariableAttributeBinding DynamicMaterial1Binding{}; // 0x338
        FNiagaraVariableAttributeBinding DynamicMaterial2Binding{}; // 0x390
        FNiagaraVariableAttributeBinding DynamicMaterial3Binding{}; // 0x3E8
        FNiagaraVariableAttributeBinding MaterialRandomBinding{}; // 0x440
        FNiagaraVariableAttributeBinding CustomSortingBinding{}; // 0x498
        FNiagaraVariableAttributeBinding NormalizedAgeBinding{}; // 0x4F0
        FNiagaraVariableAttributeBinding CameraOffsetBinding{}; // 0x548
        FNiagaraVariableAttributeBinding RendererVisibilityTagBinding{}; // 0x5A0
        FNiagaraVariableAttributeBinding MeshIndexBinding{}; // 0x5F8
        TArray<FNiagaraMaterialAttributeBinding> MaterialParameterBindings{}; // 0x650
        FNiagaraVariableAttributeBinding PrevPositionBinding{}; // 0x660
        FNiagaraVariableAttributeBinding PrevScaleBinding{}; // 0x6B8
        FNiagaraVariableAttributeBinding PrevMeshOrientationBinding{}; // 0x710
        FNiagaraVariableAttributeBinding PrevCameraOffsetBinding{}; // 0x768
        FNiagaraVariableAttributeBinding PrevVelocityBinding{}; // 0x7C0
        uint8 padding_15[0x68]{}; // 0x818
        UStaticMesh* ParticleMesh{}; // 0x880
        FVector PivotOffset{}; // 0x888
        ENiagaraMeshPivotOffsetSpace PivotOffsetSpace{}; // 0x894
        uint8 padding_16[0x3]{}; // 0x895

        // Functions.
    };


}
