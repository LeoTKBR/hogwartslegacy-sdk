#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/StencilManager/ELocalStencilBoundsMethod.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectParams.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveClassFilter.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveFilter.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveTagRules.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilPrimitiveTypeRules.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ULocalStencilComponentBase;
    class UMaterialInterface;

    // Super Size: 0xF0
    // Size: 0x1C8 (unaligned: 0x1C8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffectActorOverrideParameters : public WSDK::FLocalStencilEffectParams
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1C8;
        }

        FLocalStencilEffectActorOverrideParameters& operator=(const FLocalStencilEffectActorOverrideParameters& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        TSubclassOf<ULocalStencilComponentBase> OverrideClass{}; // 0xF0
        UMaterialInterface* OverrideMaterial{}; // 0xF8
        float FadeInTime{}; // 0x100
        float FadeOutTime{}; // 0x104
        float MeshScaleFactor{}; // 0x108
        FVector MeshInflateBounds{}; // 0x10C
        ELocalStencilBoundsMethod BoundsMethod{}; // 0x118
        uint8 padding_1[0x3]{}; // 0x119
        FName AttachComponentTag{}; // 0x11C
        uint8 padding_2[0x4]{}; // 0x124
        FStencilPrimitiveTagRules TagFilter{}; // 0x128
        FStencilPrimitiveTypeRules TypeFilter{}; // 0x178
        uint8 padding_3[0x7]{}; // 0x181
        FStencilPrimitiveFilter PrimitiveFilter{}; // 0x188
        FStencilPrimitiveClassFilter PrimitiveClassFilter{}; // 0x1A0
        uint8 bForcePlayerCustomDepth : 1{}; // 0x1C0 (0x1)
        uint8 bOverride_FadeInTime : 1{}; // 0x1C0 (0x2)
        uint8 bOverride_FadeOutTime : 1{}; // 0x1C0 (0x4)
        uint8 bOverride_MeshScaleFactor : 1{}; // 0x1C0 (0x8)
        uint8 bOverride_TagFilter : 1{}; // 0x1C0 (0x10)
        uint8 bOverride_TypeFilter : 1{}; // 0x1C0 (0x20)
        uint8 bOverride_PrimitiveFilter : 1{}; // 0x1C0 (0x40)
        uint8 bOverride_PrimitiveClassFilter : 1{}; // 0x1C0 (0x80)
        uint8 bOverride_MeshInflateBounds : 1{}; // 0x1C1 (0x1)
        uint8 bOverride_BoundsMethod : 1{}; // 0x1C1 (0x2)
        uint8 bOverride_AttachComponentTag : 1{}; // 0x1C1 (0x4)
        uint8 bOverride_bForcePlayerCustomDepth : 1{}; // 0x1C1 (0x8)
        uint8 padding_4[0x6]{}; // 0x1C2

        // Functions.
    };


}
