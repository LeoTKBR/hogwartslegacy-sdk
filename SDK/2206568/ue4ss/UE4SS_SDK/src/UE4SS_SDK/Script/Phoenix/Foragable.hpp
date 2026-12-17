#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EForageableState.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldObject.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x2B0
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AForagable : public WSDK::AWorldObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate OnForageableCollected{}; // 0x2B0

        // Functions.
        bool ResetState(EForageableState NextState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Foragable:ResetState", 2)
            UE_COPY_PROPERTY_CUSTOM(NextState, EForageableState, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        FName GetItemID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Foragable:GetItemID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        int32 GetItemCount()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Foragable:GetItemCount", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
