#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/CurriculumKnowledgeRequirement.hpp>
#include <UE4SS_SDK/Script/Phoenix/CurriculumRequirements_Updated.hpp>
#include <UE4SS_SDK/Script/Phoenix/EDisciplineType.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UCurriculum;

    // Super Size: 0x28
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UCurriculum : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x48]{}; // 0x28

        // Functions.
        bool SetCompleteYear_Updated(EDisciplineType Discipline, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:SetCompleteYear_Updated", 9)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool SetCompleteAllTurnIns_Updated(EDisciplineType Discipline, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:SetCompleteAllTurnIns_Updated", 9)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasCompletedYear_Updated(EDisciplineType Discipline, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:HasCompletedYear_Updated", 9)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void GivePlayerRewardKnowledge_Updated(EDisciplineType Discipline, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GivePlayerRewardKnowledge_Updated", 8)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void GivePlayerRewardItems_Updated(EDisciplineType Discipline, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GivePlayerRewardItems_Updated", 8)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        bool GetUncompletedTurnIns_Updated(EDisciplineType Discipline, int32 Year, TArray<FCurriculumRequirements_Updated>& UncompletedTurnIns)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GetUncompletedTurnIns_Updated", 25)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UncompletedTurnIns, TArray<FCurriculumRequirements_Updated>, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        int32 GetMaxYear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GetMaxYear", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetHighestYearCompletedOverall_Updated()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GetHighestYearCompletedOverall_Updated", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetHighestYearCompleted_Updated(EDisciplineType Discipline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GetHighestYearCompleted_Updated", 8)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 GetCurrentYear_Updated(EDisciplineType Discipline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GetCurrentYear_Updated", 8)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        TArray<FCurriculumKnowledgeRequirement> GetApplicableKnowledgeCards(EDisciplineType Discipline, int32 Year)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:GetApplicableKnowledgeCards", 24)
            UE_COPY_PROPERTY_CUSTOM(Discipline, EDisciplineType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Year, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FCurriculumKnowledgeRequirement>, 0x8)
        }
        static UCurriculum* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Curriculum:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Curriculum")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCurriculum*, 0x0)
        }
    };


}
