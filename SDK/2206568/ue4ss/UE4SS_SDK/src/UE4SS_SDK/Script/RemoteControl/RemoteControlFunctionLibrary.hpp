#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/RemoteControl/RemoteControlOptionalExposeArgs.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class URemoteControlPreset;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API URemoteControlFunctionLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool ExposeProperty(URemoteControlPreset* Preset, UObject* SourceObject, FString& Property, FRemoteControlOptionalExposeArgs Args)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RemoteControl.RemoteControlFunctionLibrary:ExposeProperty", 65)
            UE_SET_STATIC_SELF("/Script/RemoteControl.Default__RemoteControlFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Preset, URemoteControlPreset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceObject, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Property, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Args.DisplayName, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Args.GroupName, 0x20, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static bool ExposeFunction(URemoteControlPreset* Preset, UObject* SourceObject, FString& Function, FRemoteControlOptionalExposeArgs Args)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RemoteControl.RemoteControlFunctionLibrary:ExposeFunction", 65)
            UE_SET_STATIC_SELF("/Script/RemoteControl.Default__RemoteControlFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Preset, URemoteControlPreset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceObject, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Function, FString, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Args.DisplayName, 0x20, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Args.GroupName, 0x20, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x40)
        }
        static bool ExposeActor(URemoteControlPreset* Preset, AActor* Actor, FRemoteControlOptionalExposeArgs Args)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/RemoteControl.RemoteControlFunctionLibrary:ExposeActor", 49)
            UE_SET_STATIC_SELF("/Script/RemoteControl.Default__RemoteControlFunctionLibrary")
            UE_COPY_PROPERTY_CUSTOM(Preset, URemoteControlPreset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Args.DisplayName, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Args.GroupName, 0x10, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
    };


}
