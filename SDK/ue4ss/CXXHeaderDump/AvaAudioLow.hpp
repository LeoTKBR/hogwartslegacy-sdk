#ifndef UE4SS_SDK_AvaAudioLow_HPP
#define UE4SS_SDK_AvaAudioLow_HPP

#include "AvaAudioLow_enums.hpp"

struct FAvaAudioDialogueMetaData
{
    float DurationSeconds;                                                            // 0x0000 (size: 0x4)
    float LipsyncPrerollSeconds;                                                      // 0x0004 (size: 0x4)
    int32 SocialSemanticEmotionHint;                                                  // 0x0008 (size: 0x4)
    EAvaAudioDialogueEmotionHint EmotionHint;                                         // 0x000C (size: 0x1)
    bool bIsLanguageSpecific;                                                         // 0x000D (size: 0x1)
    bool bIsEmote;                                                                    // 0x000E (size: 0x1)
    bool bForceSubtitle;                                                              // 0x0011 (size: 0x1)
    bool bSuppressSubtitle;                                                           // 0x0012 (size: 0x1)
    bool bSuppressSubtitleCharacterName;                                              // 0x0013 (size: 0x1)
    TMap<FString, FString> MetaDataMap;                                               // 0x0018 (size: 0x50)

}; // Size: 0x68

struct FAvaAudioPrepareDialogueSequenceResult
{
    TMap<FString, FString> Parameters;                                                // 0x0000 (size: 0x50)
    FAvaAudioDialogueMetaData MetaData;                                               // 0x0050 (size: 0x68)
    class AActor* LineActor;                                                          // 0x00B8 (size: 0x8)
    FName LineActorID;                                                                // 0x00C0 (size: 0x8)

}; // Size: 0xC8

class UAvaAudioLowBPLibrary : public UBlueprintFunctionLibrary
{

    void AvaAudioLowSampleFunction(float Param);
}; // Size: 0x28

#endif
