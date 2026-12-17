#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2DataArray.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Handle.hpp>
#include <UE4SS_SDK/Script/MultiFX2/MultiFX2Var.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UMultiFX2Asset;
    class UObject;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiFX2Manager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TArray<FMultiFX2DataArray> FXDataArray{}; // 0x28
        uint8 padding_1[0x20]{}; // 0x38

        // Functions.
        void UpdateFX()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:UpdateFX", 0)
            UE_CALL_FUNCTION()
        }
        static FMultiFX2Handle SpawnFXAsset(UMultiFX2Asset* FXAsset, UObject* Target, AActor* Instigator, FVector Location, FRotator Rotation, FName AttachPointName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:SpawnFXAsset", 64)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_COPY_PROPERTY_CUSTOM(FXAsset, UMultiFX2Asset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x38)
        }
        static FMultiFX2Handle SpawnFXArray(TArray<FMultiFX2Var>& Var, UObject* Target, AActor* Instigator, FVector Location, FRotator Rotation, FName AttachPointName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:SpawnFXArray", 72)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_COPY_PROPERTY_CUSTOM(Target, UObject*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x18)
            UE_COPY_VECTOR(Location, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x2C, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x2C, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x2C, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x38)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Var, TArray<FMultiFX2Var>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x40)
        }
        static FMultiFX2Handle SpawnFX(FMultiFX2Var& Var, UObject* Target, AActor* Instigator, FVector Location, FRotator Rotation, FName AttachPointName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:SpawnFX", 64)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_COPY_PROPERTY_CUSTOM(Target, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Instigator, AActor*, 0x10)
            UE_COPY_VECTOR(Location, 0x18)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x24, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x24, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x24, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AttachPointName, FName, 0x30)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Var, FMultiFX2Var, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FMultiFX2Handle, 0x38)
        }
        static void SetRotation(FMultiFX2Handle& InHandle, FRotator& InRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:SetRotation", 20)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InRotation, FRotator, 0x8)
        }
        static void SetLocation(FMultiFX2Handle& InHandle, FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:SetLocation", 20)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFX2Handle, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x8)
        }
        static void SetFootprintLifetimeScale(float Scale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:SetFootprintLifetimeScale", 4)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetCustomTimeDilation(FMultiFX2Handle& InHandle, float Dilation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:SetCustomTimeDilation", 12)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_COPY_PROPERTY_CUSTOM(Dilation, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFX2Handle, 0x0)
        }
        static bool IsLooping(FMultiFX2Handle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:IsLooping", 9)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFX2Handle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsActive(FMultiFX2Handle& InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:IsActive", 9)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFX2Handle, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void DestroyFXHandle(FMultiFX2Handle& InHandle, bool bImmediate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MultiFX2.MultiFX2Manager:DestroyFXHandle", 9)
            UE_SET_STATIC_SELF("/Script/MultiFX2.Default__MultiFX2Manager")
            UE_COPY_PROPERTY_CUSTOM(bImmediate, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InHandle, FMultiFX2Handle, 0x0)
        }
    };


}
