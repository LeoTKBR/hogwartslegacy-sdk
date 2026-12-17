#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UExperienceManager;
    class UObject;

    // Super Size: 0x28
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UExperienceManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FMulticastScriptDelegate m_onExperienceLevelChangedDelegate{}; // 0x28
        uint8 padding_1[0x70]{}; // 0x38

        // Functions.
        void SetLevelBounds(int32 i_level, int32& o_startPoints, int32& o_endPoints)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:SetLevelBounds", 12)
            UE_COPY_PROPERTY_CUSTOM(i_level, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(o_startPoints, int32, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(o_endPoints, int32, 0x8)
        }
        void SetExperienceLevel(int32 NewLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:SetExperienceLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLevel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame(UObject* Caller, bool IsInIntro)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:OnNewGame", 9)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsInIntro, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetExperiencePoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:GetExperiencePoints", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetExperienceLevelStartPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:GetExperienceLevelStartPoints", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetExperienceLevelEndPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:GetExperienceLevelEndPoints", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetExperienceLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:GetExperienceLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static UExperienceManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__ExperienceManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UExperienceManager*, 0x0)
        }
        void GainExperienceByAction(FString& ExperienceAction)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:GainExperienceByAction", 16)
            UE_COPY_PROPERTY_CUSTOM(ExperienceAction, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AddExperience(int32 Points, FString& Source, FString& source_detail)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.ExperienceManager:AddExperience", 40)
            UE_COPY_PROPERTY_CUSTOM(Points, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Source, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(source_detail, FString, 0x18)
            UE_CALL_FUNCTION()
        }
    };


}
