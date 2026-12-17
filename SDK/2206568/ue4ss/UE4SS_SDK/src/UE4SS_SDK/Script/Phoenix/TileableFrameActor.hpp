#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class UInstancedStaticMeshComponent;
    class USceneComponent;
    class UStaticMesh;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ATileableFrameActor : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* SceneRoot{}; // 0x248
        UInstancedStaticMeshComponent* InstRectTileMid{}; // 0x250
        UInstancedStaticMeshComponent* InstRectTileCorner{}; // 0x258
        UStaticMesh* RectangularFrameTile{}; // 0x260
        UStaticMesh* RectangularFrameCorner{}; // 0x268
        int32 HorizontalTileCount{}; // 0x270
        int32 VerticalTileCount{}; // 0x274

        // Functions.
        void MakeFrame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TileableFrameActor:MakeFrame", 0)
            UE_CALL_FUNCTION()
        }
    };


}
