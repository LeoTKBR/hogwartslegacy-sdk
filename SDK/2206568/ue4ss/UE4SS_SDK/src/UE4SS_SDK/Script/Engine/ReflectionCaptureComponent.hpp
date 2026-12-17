#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAvaReflectionCullType.hpp>
#include <UE4SS_SDK/Script/Engine/EAvaReflectionTimeType.hpp>
#include <UE4SS_SDK/Script/Engine/EMobileReflectionCompression.hpp>
#include <UE4SS_SDK/Script/Engine/EReflectionSourceType.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UBillboardComponent;
    class UTextureCube;

    // Super Size: 0x220
    // Size: 0x2B0 (unaligned: 0x2A8, alignment: 0x10)
    #pragma pack(push, 0x1)
    class RC_UE4SS_SDK_API alignas(0x10) UReflectionCaptureComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UBillboardComponent* CaptureOffsetComponent{}; // 0x218
        EReflectionSourceType ReflectionSourceType{}; // 0x220
        EMobileReflectionCompression MobileReflectionCompression{}; // 0x221
        uint8 padding_1[0x6]{}; // 0x222
        UTextureCube* CubeMap{}; // 0x228
        float SourceCubemapAngle{}; // 0x230
        float Brightness{}; // 0x234
        bool bModifyMaxValueRGBM{}; // 0x238
        uint8 padding_2[0x3]{}; // 0x239
        float MaxValueRGBM{}; // 0x23C
        FVector CaptureOffset{}; // 0x240
        EAvaReflectionCullType CullType{}; // 0x24C
        bool bStaticSceneOnly{}; // 0x250
        uint8 padding_3[0x3]{}; // 0x251
        EAvaReflectionTimeType CaptureTimeType{}; // 0x254
        float CaptureTimeHour{}; // 0x258
        int32 CaptureTimeSlot{}; // 0x25C
        float DirectionalLightScale{}; // 0x260
        bool bCaptureFog{}; // 0x264
        bool bCaptureFogVolumetric{}; // 0x265
        bool bExcludeFromWater{}; // 0x266
        uint8 padding_4[0x1]{}; // 0x267
        FGuid MapBuildDataId{}; // 0x268
        uint8 padding_5[0x10]{}; // 0x278
        UTextureCube* CachedEncodedHDRCubemap{}; // 0x288
        uint8 padding_6[0x18]{}; // 0x290

        // Functions.
    };
    #pragma pack(pop)


}
