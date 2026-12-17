#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapBase.hpp>

namespace WSDK
{
    class UDataTable;
    class UObject;
    class UTexture2D;

    // Super Size: 0x4A0
    // Size: 0x4F0 (unaligned: 0x4F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMinimapHogwarts : public WSDK::UMinimapBase
    {
    public:
        // Properties.
        UDataTable* ZLevelData{}; // 0x4A0
        uint8 padding_1[0x48]{}; // 0x4A8

        // Functions.
        void TextureLoadedCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:TextureLoadedCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetCurrentFloor(int32 Floor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:SetCurrentFloor", 4)
            UE_COPY_PROPERTY_CUSTOM(Floor, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Init(bool LoadNavMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:Init", 1)
            UE_COPY_PROPERTY_CUSTOM(LoadNavMesh, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetTopLeftBound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:GetTopLeftBound", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        FVector GetDebugPlayerOffset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:GetDebugPlayerOffset", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        int32 GetCurrentFloor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:GetCurrentFloor", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FVector2D GetBottomRightBound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:GetBottomRightBound", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x0)
        }
        void ChangeLevel(int32 LevelIndex, bool fromInit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapHogwarts:ChangeLevel", 5)
            UE_COPY_PROPERTY_CUSTOM(LevelIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fromInit, bool, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
