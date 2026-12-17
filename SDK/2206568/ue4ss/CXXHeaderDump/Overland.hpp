#ifndef UE4SS_SDK_Overland_HPP
#define UE4SS_SDK_Overland_HPP

class AOverland_C : public ALevelScriptActor
{
    FPointerToUberGraphFrame UberGraphFrame;                                          // 0x0250 (size: 0x8)
    TSoftObjectPtr<class UWorld> Hogwarts;                                            // 0x0258 (size: 0x28)
    TSoftObjectPtr<class UWorld> LOC_Hogsmeade_STREAM;                                // 0x0280 (size: 0x28)
    TSoftObjectPtr<class UWorld> Intro_Sky;                                           // 0x02A8 (size: 0x28)
    TSoftObjectPtr<class UWorld> Intro_SkyLighting;                                   // 0x02D0 (size: 0x28)
    bool IntroPlaying;                                                                // 0x02F8 (size: 0x1)
    TSoftObjectPtr<class UWorld> Bandit_Camp_TentIntA5 Tile 4,3;                      // 0x0300 (size: 0x28)
    TSoftObjectPtr<class UWorld> Tent Interior B04;                                   // 0x0328 (size: 0x28)
    TSoftObjectPtr<class UWorld> ChepstowBasement;                                    // 0x0350 (size: 0x28)
    class ULevelStreamingDynamic* HogwartsTourLevel;                                  // 0x0378 (size: 0x8)
    TSoftObjectPtr<class UWorld> Combat_Challenge_Cave_Gameplay;                      // 0x0380 (size: 0x28)
    class ABP_OverlandVars_C* __BP_OverlandVars___ExecuteUbergraph_Overland_RefProperty; // 0x03A8 (size: 0x8)
    class APlayerStart* PlayerStart_HogwartsTour_ExecuteUbergraph_Overland_RefProperty; // 0x03B0 (size: 0x8)
    class APostProcessVolumeWithBlendDomain* PPV_LowEnd_fog_ExecuteUbergraph_Overland_RefProperty; // 0x03B8 (size: 0x8)

    void IsHogwartsTourInProgress();
    void LoadHogwarts();
    void CheckIfIntro(bool& IntroPlaying);
    void CurtainRaised_90C5F4824ECBF8EBAC311A85808C8D3F();
    void CurtainRaised_8B5AF4C442552B1CC0F60D805B0C825E();
    void ReceiveBeginPlay();
    void StreamingComplete();
    void FirstDay();
    void LevelsStreamed();
    void StartHogwartsTour();
    void WakeUpComplete(const class UObject* Caller);
    void OnHogwartsTourLevelShown();
    void PlayerSorted(const class UObject* Caller);
    void COM_09_Updated(const class UObject* Caller, const FName& String);
    void LoadDarkArtsGameplay(const class UObject* Caller);
    void ExecuteUbergraph_Overland(int32 EntryPoint);
}; // Size: 0x3C0

#endif
