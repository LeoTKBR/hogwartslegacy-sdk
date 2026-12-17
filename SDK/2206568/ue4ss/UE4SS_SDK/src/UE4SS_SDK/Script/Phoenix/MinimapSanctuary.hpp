#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryMiniMapType.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapBase.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class UTexture2D;

    // Super Size: 0x4A0
    // Size: 0x530 (unaligned: 0x530, alignment: 0x8)
    class RC_UE4SS_SDK_API UMinimapSanctuary : public WSDK::UMinimapBase
    {
    public:
        // Properties.
        UTexture2D* BlackTexture{}; // 0x4A0
        uint8 padding_1[0x88]{}; // 0x4A8

        // Functions.
        void TextureLoadedCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapSanctuary:TextureLoadedCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetMapType(TEnumAsByte<ESanctuaryMiniMapType::Type> MapType, bool LoadNavMesh, bool fromInit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapSanctuary:SetMapType", 3)
            UE_COPY_PROPERTY_CUSTOM(MapType, TEnumAsByte<ESanctuaryMiniMapType::Type>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LoadNavMesh, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(fromInit, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void SetHubLevelUnlock(FString& NameOfUnlock, bool LoadTexture, bool FromLoadGame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapSanctuary:SetHubLevelUnlock", 18)
            UE_COPY_PROPERTY_CUSTOM(NameOfUnlock, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LoadTexture, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(FromLoadGame, bool, 0x11)
            UE_CALL_FUNCTION()
        }
        void Init(bool LoadNavMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapSanctuary:Init", 1)
            UE_COPY_PROPERTY_CUSTOM(LoadNavMesh, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeLevel(int32 LevelIndex, bool fromInit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapSanctuary:ChangeLevel", 5)
            UE_COPY_PROPERTY_CUSTOM(LevelIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fromInit, bool, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
