#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldPhysicsType.hpp>
#include <UE4SS_SDK/Script/ChaosSolverEngine/ChaosSolverActor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldObjectCommands.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AChaosSolverActor;
    class UFieldNodeBase;
    class UFieldSystem;
    class UFieldSystemMetaData;

    // Super Size: 0x480
    // Size: 0x550 (unaligned: 0x550, alignment: 0x10)
    class RC_UE4SS_SDK_API UFieldSystemComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        UFieldSystem* FieldSystem{}; // 0x480
        bool bIsWorldField{}; // 0x488
        bool bIsChaosField{}; // 0x489
        uint8 padding_1[0x6]{}; // 0x48A
        TArray<TSoftObjectPtr<AChaosSolverActor>> SupportedSolvers{}; // 0x490
        FFieldObjectCommands ConstructionCommands{}; // 0x4A0
        FFieldObjectCommands BufferCommands{}; // 0x4D0
        uint8 padding_2[0x50]{}; // 0x500

        // Functions.
        void ResetFieldSystem()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ResetFieldSystem", 0)
            UE_CALL_FUNCTION()
        }
        void RemovePersistentFields()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:RemovePersistentFields", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyUniformVectorFalloffForce(bool Enabled, FVector Position, FVector Direction, float Radius, float Magnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ApplyUniformVectorFalloffForce", 36)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_VECTOR(Direction, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void ApplyStrainField(bool Enabled, FVector Position, float Radius, float Magnitude, int32 iterations)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ApplyStrainField", 28)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(iterations, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void ApplyStayDynamicField(bool Enabled, FVector Position, float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ApplyStayDynamicField", 20)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ApplyRadialVectorFalloffForce(bool Enabled, FVector Position, float Radius, float Magnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ApplyRadialVectorFalloffForce", 24)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void ApplyRadialForce(bool Enabled, FVector Position, float Magnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ApplyRadialForce", 20)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_VECTOR(Position, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void ApplyPhysicsField(bool Enabled, TEnumAsByte<EFieldPhysicsType> Target, UFieldSystemMetaData* MetaData, UFieldNodeBase* Field)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ApplyPhysicsField", 24)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, TEnumAsByte<EFieldPhysicsType>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(MetaData, UFieldSystemMetaData*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Field, UFieldNodeBase*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ApplyLinearForce(bool Enabled, FVector Direction, float Magnitude)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:ApplyLinearForce", 20)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_VECTOR(Direction, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Magnitude, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddPersistentField(bool Enabled, TEnumAsByte<EFieldPhysicsType> Target, UFieldSystemMetaData* MetaData, UFieldNodeBase* Field)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:AddPersistentField", 24)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, TEnumAsByte<EFieldPhysicsType>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(MetaData, UFieldSystemMetaData*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Field, UFieldNodeBase*, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddFieldCommand(bool Enabled, TEnumAsByte<EFieldPhysicsType> Target, UFieldSystemMetaData* MetaData, UFieldNodeBase* Field)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.FieldSystemComponent:AddFieldCommand", 24)
            UE_COPY_PROPERTY_CUSTOM(Enabled, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Target, TEnumAsByte<EFieldPhysicsType>, 0x1)
            UE_COPY_PROPERTY_CUSTOM(MetaData, UFieldSystemMetaData*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Field, UFieldNodeBase*, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
