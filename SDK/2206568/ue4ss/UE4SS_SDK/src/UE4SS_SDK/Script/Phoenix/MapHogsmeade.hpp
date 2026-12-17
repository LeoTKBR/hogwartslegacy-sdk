#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UHogsmeadeMapScreen;
    class UHogsmeadeMaterialFade;

    // Super Size: 0x940
    // Size: 0x9E0 (unaligned: 0x9E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMapHogsmeade : public WSDK::UMapBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x940
        TArray<UHogsmeadeMaterialFade*> MaterialFades{}; // 0x948
        uint8 padding_2[0x4]{}; // 0x958
        float ZoomFactorTier1{}; // 0x95C
        float ZoomFactorTier2{}; // 0x960
        float ZoomFactorTier3{}; // 0x964
        float ZoomFactorTier4{}; // 0x968
        float ZoomFactorTier5{}; // 0x96C
        FLinearColor MapIconDiscoveredColor{}; // 0x970
        FLinearColor MapIconColor{}; // 0x980
        float DefaultIconScale{}; // 0x990
        float CursorScale{}; // 0x994
        float CursorScaleFactor{}; // 0x998
        FVector DecalSize{}; // 0x99C
        uint8 padding_3[0x8]{}; // 0x9A8
        FVector4 MapBounds{}; // 0x9B0
        FVector4 MapScreenBounds{}; // 0x9C0
        FVector HogsmeadeCenter{}; // 0x9D0
        uint8 padding_4[0x4]{}; // 0x9DC

        // Functions.
        void RemoveWayMarkerBP()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogsmeade:RemoveWayMarkerBP", 0)
            UE_CALL_FUNCTION()
        }
        UHogsmeadeMapScreen* GetMapScreenWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogsmeade:GetMapScreenWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UHogsmeadeMapScreen*, 0x0)
        }
        void DoFastTravel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapHogsmeade:DoFastTravel", 0)
            UE_CALL_FUNCTION()
        }
    };


}
