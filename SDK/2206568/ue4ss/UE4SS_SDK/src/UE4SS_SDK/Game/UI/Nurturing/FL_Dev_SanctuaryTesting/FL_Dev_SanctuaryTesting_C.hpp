#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UFL_Dev_SanctuaryTesting_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetSanctuaryInitialIdentity(int32 InitialIdentityIndex, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_Dev_SanctuaryTesting.FL_Dev_SanctuaryTesting_C:SetSanctuaryInitialIdentity", 16)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_Dev_SanctuaryTesting.Default__FL_Dev_SanctuaryTesting_C")
            UE_COPY_PROPERTY_CUSTOM(InitialIdentityIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void GetSanctuaryIdentityStrings(UObject* __WorldContext, TArray<FString>& Strings)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_Dev_SanctuaryTesting.FL_Dev_SanctuaryTesting_C:GetSanctuaryIdentityStrings", 24)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_Dev_SanctuaryTesting.Default__FL_Dev_SanctuaryTesting_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Strings, TArray<FString>, 0x8)
        }
        static void PlaySanctuaryViaFrontend(UObject* WorldContextObject, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/FL_Dev_SanctuaryTesting.FL_Dev_SanctuaryTesting_C:PlaySanctuaryViaFrontend", 16)
            UE_SET_STATIC_SELF("/Game/UI/Nurturing/FL_Dev_SanctuaryTesting.Default__FL_Dev_SanctuaryTesting_C")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
