#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Phoenix/LightComponentStates.hpp>
#include <UE4SS_SDK/Script/Phoenix/LightComponentStatesSaveData.hpp>

namespace WSDK
{
    class AActor;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULightComponentStatesLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void LightComponentStatesUpdate(AActor* Actor, FLightComponentStatesSaveData& LightComponentStatesSaveData, bool bIncludeChildActors)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightComponentStatesLibrary:LightComponentStatesUpdate", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightComponentStatesLibrary")
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bIncludeChildActors, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightComponentStatesSaveData, FLightComponentStatesSaveData, 0x8)
        }
        static void LightComponentStatesRestore(FLightComponentStatesSaveData& LightComponentStatesSaveData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightComponentStatesLibrary:LightComponentStatesRestore", 16)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightComponentStatesLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightComponentStatesSaveData, FLightComponentStatesSaveData, 0x0)
        }
        static void LightComponentStatesInitialize(UObject* Owner, FLightComponentStatesSaveData& LightComponentStatesSaveData, FLightComponentStates LightComponentStates)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightComponentStatesLibrary:LightComponentStatesInitialize", 40)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightComponentStatesLibrary")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<ULightComponentState*>, LightComponentStates.States, 0x18, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightComponentStatesSaveData, FLightComponentStatesSaveData, 0x8)
        }
        static void AddLightComponentStateVisibility(UObject* Owner, FLightComponentStatesSaveData& LightComponentStatesSaveData, bool bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightComponentStatesLibrary:AddLightComponentStateVisibility", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightComponentStatesLibrary")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightComponentStatesSaveData, FLightComponentStatesSaveData, 0x8)
        }
        static void AddLightComponentStateCastShadow(UObject* Owner, FLightComponentStatesSaveData& LightComponentStatesSaveData, bool bCastShadow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.LightComponentStatesLibrary:AddLightComponentStateCastShadow", 25)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__LightComponentStatesLibrary")
            UE_COPY_PROPERTY_CUSTOM(Owner, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCastShadow, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LightComponentStatesSaveData, FLightComponentStatesSaveData, 0x8)
        }
    };


}
