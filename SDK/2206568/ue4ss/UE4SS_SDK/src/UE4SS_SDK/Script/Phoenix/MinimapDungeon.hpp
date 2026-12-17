#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/MinimapBase.hpp>

namespace WSDK
{
    class UMapDungeon;
    class UObject;
    class UTexture2D;
    class UTextureUtil;

    // Super Size: 0x4A0
    // Size: 0x578 (unaligned: 0x578, alignment: 0x8)
    class RC_UE4SS_SDK_API UMinimapDungeon : public WSDK::UMinimapBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x4A0
        UTexture2D* BlackTexture{}; // 0x4A8
        UMapDungeon* DungeonMap{}; // 0x4B0
        uint8 padding_2[0x50]{}; // 0x4B8
        UTextureUtil* DungeonTextureBlitter{}; // 0x508
        UTexture2D* MapTexture{}; // 0x510
        UTexture2D* RevealTexture{}; // 0x518
        UTexture2D* SeenTexture{}; // 0x520
        uint8 padding_3[0x50]{}; // 0x528

        // Functions.
        void TextureLoadedCallback(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapDungeon:TextureLoadedCallback", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Init(bool LoadNavMesh)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapDungeon:Init", 1)
            UE_COPY_PROPERTY_CUSTOM(LoadNavMesh, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeLevel(int32 LevelIndex, bool fromInit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.MinimapDungeon:ChangeLevel", 5)
            UE_COPY_PROPERTY_CUSTOM(LevelIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(fromInit, bool, 0x4)
            UE_CALL_FUNCTION()
        }
    };


}
