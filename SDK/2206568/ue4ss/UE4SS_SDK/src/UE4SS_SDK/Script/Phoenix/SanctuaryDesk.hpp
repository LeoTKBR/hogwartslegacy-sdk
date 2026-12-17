#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/TransfigurationObjectBase.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class UPrimitiveComponent;

    // Super Size: 0x2A8
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ASanctuaryDesk : public WSDK::ATransfigurationObjectBase
    {
    public:
        // Properties.
        UMaterialInterface* InkWritingMaterial{}; // 0x2A8
        UMaterialInterface* InkWritingBackSideMaterial{}; // 0x2B0
        UCurveFloat* InkWritingCurve{}; // 0x2B8
        UMaterialInstanceDynamic* FrontMaterialInstance{}; // 0x2C0
        UMaterialInstanceDynamic* BackMaterialInstance{}; // 0x2C8
        uint8 padding_1[0x10]{}; // 0x2D0

        // Functions.
        void ClearPage(bool bFrontSide)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryDesk:ClearPage", 1)
            UE_COPY_PROPERTY_CUSTOM(bFrontSide, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BeginWritingPage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryDesk:BeginWritingPage", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyMaterialsToPaper(UPrimitiveComponent* InPaperComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SanctuaryDesk:ApplyMaterialsToPaper", 8)
            UE_COPY_PROPERTY_CUSTOM(InPaperComponent, UPrimitiveComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
