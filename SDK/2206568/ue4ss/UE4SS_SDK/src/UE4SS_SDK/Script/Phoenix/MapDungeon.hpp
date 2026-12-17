#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector4.hpp>
#include <UE4SS_SDK/Script/Phoenix/MapBase.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AMapDungeonActor;
    class UDungeonMapScreen;
    class UObject;

    // Super Size: 0x940
    // Size: 0x9E0 (unaligned: 0x9E0, alignment: 0x10)
    class RC_UE4SS_SDK_API UMapDungeon : public WSDK::UMapBase
    {
    public:
        // Properties.
        AMapDungeonActor* DungeonMapActor{}; // 0x940
        UClass* MapNavActorClass{}; // 0x948
        UDungeonMapScreen* MapWidget{}; // 0x950
        uint8 padding_1[0x18]{}; // 0x958
        float DefaultIconScale{}; // 0x970
        FLinearColor MapIconDiscoveredColor{}; // 0x974
        FLinearColor MapIconColor{}; // 0x984
        float MapIconTier4ScaleFactor{}; // 0x994
        float MaxZoomDistance{}; // 0x998
        float MaxRadius{}; // 0x99C
        float CursorScale{}; // 0x9A0
        float CursorScaleFactor{}; // 0x9A4
        uint8 padding_2[0x8]{}; // 0x9A8
        FVector4 MapBounds{}; // 0x9B0
        FVector4 MapScreenBounds{}; // 0x9C0
        FVector DecalSize{}; // 0x9D0
        uint8 padding_3[0x4]{}; // 0x9DC

        // Functions.
        UDungeonMapScreen* GetMapScreenWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapDungeon:GetMapScreenWidget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UDungeonMapScreen*, 0x0)
        }
        AMapDungeonActor* GetDungeonMapActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapDungeon:GetDungeonMapActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AMapDungeonActor*, 0x0)
        }
        void DungeonShowAll(bool Show)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MapDungeon:DungeonShowAll", 1)
            UE_COPY_PROPERTY_CUSTOM(Show, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
