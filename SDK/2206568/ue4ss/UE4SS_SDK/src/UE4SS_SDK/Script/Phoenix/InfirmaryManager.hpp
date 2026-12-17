#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameScheduler/TimeEvent.hpp>
#include <UE4SS_SDK/Script/Phoenix/EInfirmaryPriority.hpp>
#include <UE4SS_SDK/Script/Phoenix/InfirmaryStudentStatus.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UInfirmaryManager;

    // Super Size: 0x28
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API UInfirmaryManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x28
        FMulticastScriptDelegate StudentAddedToInfirmary{}; // 0x38
        FMulticastScriptDelegate StudentRemovedToInfirmary{}; // 0x48
        uint8 padding_2[0x90]{}; // 0x58
        TArray<FInfirmaryStudentStatus> StudentList{}; // 0xE8

        // Functions.
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        bool IsStudentIn(FString& UniqueId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:IsStudentIn", 17)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void HourlyCheck(FTimeEvent& InTimeEvent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:HourlyCheck", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTimeEvent, FTimeEvent, 0x0)
        }
        void GetStudents(TArray<FString>& OutStudents)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:GetStudents", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutStudents, TArray<FString>, 0x0)
        }
        static UInfirmaryManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__InfirmaryManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UInfirmaryManager*, 0x0)
        }
        void AddStudent(FString& UniqueId, int64 SecondsInTheInfirmary, EInfirmaryPriority Priority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InfirmaryManager:AddStudent", 25)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SecondsInTheInfirmary, int64, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Priority, EInfirmaryPriority, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
