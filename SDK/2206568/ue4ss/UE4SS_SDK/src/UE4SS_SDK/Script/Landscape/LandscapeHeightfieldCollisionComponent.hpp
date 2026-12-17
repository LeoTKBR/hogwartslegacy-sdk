#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class ULandscapeComponent;
    class ULandscapeLayerInfoObject;
    class UPhysicalMaterial;

    // Super Size: 0x480
    // Size: 0x560 (unaligned: 0x560, alignment: 0x10)
    class RC_UE4SS_SDK_API ULandscapeHeightfieldCollisionComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        TArray<ULandscapeLayerInfoObject*> ComponentLayerInfos{}; // 0x480
        int32 SectionBaseX{}; // 0x490
        int32 SectionBaseY{}; // 0x494
        int32 CollisionSizeQuads{}; // 0x498
        float CollisionScale{}; // 0x49C
        int32 SimpleCollisionSizeQuads{}; // 0x4A0
        uint8 padding_1[0x4]{}; // 0x4A4
        TArray<uint8> CollisionQuadFlags{}; // 0x4A8
        FGuid HeightfieldGuid{}; // 0x4B8
        FBox CachedLocalBox{}; // 0x4C8
        TLazyObjectPtr<ULandscapeComponent> RenderComponent{}; // 0x4E4
        uint8 padding_2[0x10]{}; // 0x500
        TArray<UPhysicalMaterial*> CookedPhysicalMaterials{}; // 0x510
        uint8 padding_3[0x40]{}; // 0x520

        // Functions.
        ULandscapeComponent* GetRenderComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Landscape.LandscapeHeightfieldCollisionComponent:GetRenderComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULandscapeComponent*, 0x0)
        }
    };


}
