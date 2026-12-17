#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API USkeletalMeshSocket : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FName SocketName{}; // 0x28
        FName BoneName{}; // 0x30
        FVector RelativeLocation{}; // 0x38
        FRotator RelativeRotation{}; // 0x44
        FVector RelativeScale{}; // 0x50
        bool bForceAlwaysAnimated{}; // 0x5C
        uint8 padding_1[0x3]{}; // 0x5D

        // Functions.
        void InitializeSocketFromLocation(USkeletalMeshComponent* skelComp, FVector WorldLocation, FVector WorldNormal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshSocket:InitializeSocketFromLocation", 32)
            UE_COPY_PROPERTY_CUSTOM(skelComp, USkeletalMeshComponent*, 0x0)
            UE_COPY_VECTOR(WorldLocation, 0x8)
            UE_COPY_VECTOR(WorldNormal, 0x14)
            UE_CALL_FUNCTION()
        }
        FVector GetSocketLocation(USkeletalMeshComponent* skelComp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.SkeletalMeshSocket:GetSocketLocation", 20)
            UE_COPY_PROPERTY_CUSTOM(skelComp, USkeletalMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x8)
        }
    };


}
