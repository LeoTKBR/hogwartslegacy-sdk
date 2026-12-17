#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IDynamicObject_Interface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void DOUpdateParents()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOUpdateParents", 0)
            UE_CALL_FUNCTION()
        }
        void DOUpdateChildren()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOUpdateChildren", 0)
            UE_CALL_FUNCTION()
        }
        void DOUpdate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void DOUnregisterWithDOManager(AActor* DynamicObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOUnregisterWithDOManager", 8)
            UE_COPY_PROPERTY_CUSTOM(DynamicObject, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DOSetup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOSetup", 0)
            UE_CALL_FUNCTION()
        }
        void DOSetDynamicObjectRegistered(bool inRegistered)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOSetDynamicObjectRegistered", 1)
            UE_COPY_PROPERTY_CUSTOM(inRegistered, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DORequestActivation(AActor* inRequestingActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DORequestActivation", 8)
            UE_COPY_PROPERTY_CUSTOM(inRequestingActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DORemoveParentActor(AActor* InParent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DORemoveParentActor", 8)
            UE_COPY_PROPERTY_CUSTOM(InParent, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DORemovedAsParent(AActor* inChild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DORemovedAsParent", 8)
            UE_COPY_PROPERTY_CUSTOM(inChild, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DORemovedAsChild(AActor* InParent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DORemovedAsChild", 8)
            UE_COPY_PROPERTY_CUSTOM(InParent, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DORemoveChildActor(AActor* inChild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DORemoveChildActor", 8)
            UE_COPY_PROPERTY_CUSTOM(inChild, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DORegisterWithDOManager(AActor* DynamicObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DORegisterWithDOManager", 8)
            UE_COPY_PROPERTY_CUSTOM(DynamicObject, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool DOIsActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOIsActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DOHasParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOHasParent", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DOHasChildren()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOHasChildren", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DOHasActivationRequest()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOHasActivationRequest", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DOGetDynamciObjectRegistered()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOGetDynamciObjectRegistered", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DODestroyed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DODestroyed", 0)
            UE_CALL_FUNCTION()
        }
        bool DODeactivationCheck(FVector Pos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DODeactivationCheck", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void DODeactivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DODeactivate", 0)
            UE_CALL_FUNCTION()
        }
        void DOCleanup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOCleanup", 0)
            UE_CALL_FUNCTION()
        }
        bool DOAllowsAutoActivation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOAllowsAutoActivation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool DOAllowAddAsParent(AActor* inChild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOAllowAddAsParent", 9)
            UE_COPY_PROPERTY_CUSTOM(inChild, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool DOAllowAddAsChild(AActor* InParent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOAllowAddAsChild", 9)
            UE_COPY_PROPERTY_CUSTOM(InParent, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool DOAddParentActor(AActor* InParent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOAddParentActor", 9)
            UE_COPY_PROPERTY_CUSTOM(InParent, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void DOAddedAsParent(AActor* inChild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOAddedAsParent", 8)
            UE_COPY_PROPERTY_CUSTOM(inChild, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DOAddedAsChild(AActor* InParent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOAddedAsChild", 8)
            UE_COPY_PROPERTY_CUSTOM(InParent, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool DOAddChildActor(AActor* inChild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOAddChildActor", 9)
            UE_COPY_PROPERTY_CUSTOM(inChild, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool DOActivationCheck(FVector Pos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOActivationCheck", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        void DOActivate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.DynamicObject_Interface:DOActivate", 0)
            UE_CALL_FUNCTION()
        }
    };


}
