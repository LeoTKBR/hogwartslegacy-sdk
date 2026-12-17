#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/StencilManager/ELocalStencilBoundsMethod.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectParams.hpp>
#include <UE4SS_SDK/Script/StencilManager/LocalStencilEffectRotatingStencilValue.hpp>
#include <UE4SS_SDK/Script/StencilManager/StencilRules.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ULocalStencilComponentBase;
    class UMaterialInterface;

    // Super Size: 0x0
    // Size: 0x1D0 (unaligned: 0x1D0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FLocalStencilEffect
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x1D0;
        }

        FLocalStencilEffect& operator=(const FLocalStencilEffect& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 StencilValue{}; // 0x0
        FLocalStencilEffectRotatingStencilValue RotatingStencilValue{}; // 0x4
        uint8 padding_1[0x4]{}; // 0xC
        FStencilRules StencilRules{}; // 0x10
        TSubclassOf<ULocalStencilComponentBase> OverrideClass{}; // 0xA8
        UMaterialInterface* OverrideMaterial{}; // 0xB0
        float FadeInTime{}; // 0xB8
        float FadeOutTime{}; // 0xBC
        FLocalStencilEffectParams Params{}; // 0xC0
        float MeshScaleFactor{}; // 0x1B0
        FVector MeshInflateBounds{}; // 0x1B4
        ELocalStencilBoundsMethod BoundsMethod{}; // 0x1C0
        uint8 padding_2[0x3]{}; // 0x1C1
        FName AttachComponentTag{}; // 0x1C4
        uint8 bRenderCustomDepth : 1{}; // 0x1CC (0x1)
        uint8 bForcePlayerCustomDepth : 1{}; // 0x1CC (0x2)
        uint8 bUseRotatingStencilValue : 1{}; // 0x1CC (0x4)
        uint8 padding_3[0x3]{}; // 0x1CD

        // Functions.
    };


}
