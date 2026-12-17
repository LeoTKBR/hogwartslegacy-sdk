#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Pawn.hpp>

namespace WSDK
{
    class UPawnMovementComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A8
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x8)
    class RC_UE4SS_SDK_API ADefaultPawn : public WSDK::APawn
    {
    public:
        // Properties.
        float BaseTurnRate{}; // 0x2A8
        float BaseLookUpRate{}; // 0x2AC
        UPawnMovementComponent* MovementComponent{}; // 0x2B0
        USphereComponent* CollisionComponent{}; // 0x2B8
        UStaticMeshComponent* MeshComponent{}; // 0x2C0
        uint8 bAddDefaultMovementBindings : 1{}; // 0x2C8 (0x1)
        uint8 padding_1[0x7]{}; // 0x2C9

        // Functions.
        void TurnAtRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:TurnAtRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveUp_World(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:MoveUp_World", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveRight(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:MoveRight", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void MoveForward(float val)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:MoveForward", 4)
            UE_COPY_PROPERTY_CUSTOM(val, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void LookUpAtRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.DefaultPawn:LookUpAtRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
