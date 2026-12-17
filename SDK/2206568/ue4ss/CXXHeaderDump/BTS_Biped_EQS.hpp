#ifndef UE4SS_SDK_BTS_Biped_EQS_HPP
#define UE4SS_SDK_BTS_Biped_EQS_HPP

class UBTS_Biped_EQS_C : public UBTService_SocialReasoning
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x00D0 (size: 0x8)

    void RunEQS_FindStations(const class ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, const FQueryFinishedData& QueryFinishedDelegate);
    void FindStations_QueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void RunEQS_FindSocialReasonings(const class ASocialReasoning* SocialReasoning, TEnumAsByte<EEnvQueryRunMode::Type> RunMode, const FQueryFinishedData& QueryFinishedDelegate);
    void FindSocialReasonings_QueryFinished(class UEnvQueryInstanceBlueprintWrapper* QueryInstance, TEnumAsByte<EEnvQueryStatus::Type> QueryStatus);
    void ExecuteUbergraph_BTS_Biped_EQS(int32 EntryPoint);
}; // Size: 0xD8

#endif
