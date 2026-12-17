#ifndef UE4SS_SDK_SequencerScripting_HPP
#define UE4SS_SDK_SequencerScripting_HPP

#include "SequencerScripting_enums.hpp"

struct FSequencerBindingProxy
{
    FGuid BindingID;                                                                  // 0x0000 (size: 0x10)
    class UMovieSceneSequence* Sequence;                                              // 0x0010 (size: 0x8)

}; // Size: 0x18

struct FSequencerScriptingRange
{
    uint8 bHasStart;                                                                  // 0x0000 (size: 0x1)
    uint8 bHasEnd;                                                                    // 0x0000 (size: 0x1)
    int32 InclusiveStart;                                                             // 0x0004 (size: 0x4)
    int32 ExclusiveEnd;                                                               // 0x0008 (size: 0x4)
    FFrameRate InternalRate;                                                          // 0x000C (size: 0x8)

}; // Size: 0x14

class UMovieSceneBindingExtensions : public UBlueprintFunctionLibrary
{

    void SetParent(const FSequencerBindingProxy& InBinding, const FSequencerBindingProxy& InParentBinding);
    void SetName(const FSequencerBindingProxy& InBinding, FString InName);
    void SetDisplayName(const FSequencerBindingProxy& InBinding, const FText& InDisplayName);
    void RemoveTrack(const FSequencerBindingProxy& InBinding, class UMovieSceneTrack* TrackToRemove);
    void Remove(const FSequencerBindingProxy& InBinding);
    void MoveBindingContents(const FSequencerBindingProxy& SourceBindingId, const FSequencerBindingProxy& DestinationBindingId);
    void IsValid(const FSequencerBindingProxy& InBinding);
    void GetTracks(const FSequencerBindingProxy& InBinding);
    void GetPossessedObjectClass(const FSequencerBindingProxy& InBinding);
    void GetParent(const FSequencerBindingProxy& InBinding);
    void GetObjectTemplate(const FSequencerBindingProxy& InBinding);
    void GetName(const FSequencerBindingProxy& InBinding);
    void GetId(const FSequencerBindingProxy& InBinding);
    void GetDisplayName(const FSequencerBindingProxy& InBinding);
    void GetChildPossessables(const FSequencerBindingProxy& InBinding);
    void FindTracksByType(const FSequencerBindingProxy& InBinding, TSubclassOf<class UMovieSceneTrack> TrackType);
    void FindTracksByExactType(const FSequencerBindingProxy& InBinding, TSubclassOf<class UMovieSceneTrack> TrackType);
    void AddTrack(const FSequencerBindingProxy& InBinding, TSubclassOf<class UMovieSceneTrack> TrackType);
}; // Size: 0x28

class UMovieSceneEventTrackExtensions : public UBlueprintFunctionLibrary
{

    void AddEventTriggerSection(class UMovieSceneEventTrack* InTrack);
    void AddEventRepeaterSection(class UMovieSceneEventTrack* InTrack);
}; // Size: 0x28

class UMovieSceneFolderExtensions : public UBlueprintFunctionLibrary
{

    void SetFolderName(class UMovieSceneFolder* Folder, FName InFolderName);
    void SetFolderColor(class UMovieSceneFolder* Folder, FColor InFolderColor);
    void RemoveChildObjectBinding(class UMovieSceneFolder* Folder, const FSequencerBindingProxy InObjectBinding);
    void RemoveChildMasterTrack(class UMovieSceneFolder* Folder, class UMovieSceneTrack* InMasterTrack);
    void RemoveChildFolder(class UMovieSceneFolder* TargetFolder, class UMovieSceneFolder* FolderToRemove);
    void GetFolderName(class UMovieSceneFolder* Folder);
    void GetFolderColor(class UMovieSceneFolder* Folder);
    void GetChildObjectBindings(class UMovieSceneFolder* Folder);
    void GetChildMasterTracks(class UMovieSceneFolder* Folder);
    void GetChildFolders(class UMovieSceneFolder* Folder);
    void AddChildObjectBinding(class UMovieSceneFolder* Folder, FSequencerBindingProxy InObjectBinding);
    void AddChildMasterTrack(class UMovieSceneFolder* Folder, class UMovieSceneTrack* InMasterTrack);
    void AddChildFolder(class UMovieSceneFolder* TargetFolder, class UMovieSceneFolder* FolderToAdd);
}; // Size: 0x28

class UMovieScenePropertyTrackExtensions : public UBlueprintFunctionLibrary
{

    void SetPropertyNameAndPath(class UMovieScenePropertyTrack* Track, const FName& InPropertyName, FString InPropertyPath);
    void SetObjectPropertyClass(class UMovieSceneObjectPropertyTrack* Track, UClass* PropertyClass);
    void GetUniqueTrackName(class UMovieScenePropertyTrack* Track);
    void GetPropertyPath(class UMovieScenePropertyTrack* Track);
    void GetPropertyName(class UMovieScenePropertyTrack* Track);
    void GetObjectPropertyClass(class UMovieSceneObjectPropertyTrack* Track);
}; // Size: 0x28

class UMovieSceneScriptingActorReferenceChannel : public UMovieSceneScriptingChannel
{

    void SetDefault(FMovieSceneObjectBindingID InDefaultValue);
    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void RemoveDefault();
    void HasDefault();
    void GetKeys();
    void GetDefault();
    void AddKey(const FFrameNumber InTime, FMovieSceneObjectBindingID NewValue, float SubFrame, ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingActorReferenceKey : public UMovieSceneScriptingKey
{

    void SetValue(const FMovieSceneObjectBindingID& InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingBoolChannel : public UMovieSceneScriptingChannel
{

    void SetDefault(bool InDefaultValue);
    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void RemoveDefault();
    void HasDefault();
    void GetNumKeys();
    void GetKeys();
    void GetDefault();
    void EvaluateKeys(FSequencerScriptingRange Range, FFrameRate FrameRate);
    void ComputeEffectiveRange();
    void AddKey(const FFrameNumber& InTime, bool NewValue, float SubFrame, ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingBoolKey : public UMovieSceneScriptingKey
{

    void SetValue(bool InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingByteChannel : public UMovieSceneScriptingChannel
{

    void SetDefault(uint8 InDefaultValue);
    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void RemoveDefault();
    void HasDefault();
    void GetKeys();
    void GetDefault();
    void AddKey(const FFrameNumber& InTime, uint8 NewValue, float SubFrame, ESequenceTimeUnit TimeUnit, EMovieSceneKeyInterpolation InInterpolation);
}; // Size: 0x60

class UMovieSceneScriptingByteKey : public UMovieSceneScriptingKey
{

    void SetValue(uint8 InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingChannel : public UObject
{
    FName ChannelName;                                                                // 0x0028 (size: 0x8)

}; // Size: 0x30

class UMovieSceneScriptingEventChannel : public UMovieSceneScriptingChannel
{

    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void GetKeys();
    void AddKey(const FFrameNumber& InTime, FMovieSceneEvent NewValue, float SubFrame, ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingEventKey : public UMovieSceneScriptingKey
{

    void SetValue(const FMovieSceneEvent& InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingFloatChannel : public UMovieSceneScriptingChannel
{

    void SetPreInfinityExtrapolation(TEnumAsByte<ERichCurveExtrapolation> InExtrapolation);
    void SetPostInfinityExtrapolation(TEnumAsByte<ERichCurveExtrapolation> InExtrapolation);
    void SetDefault(float InDefaultValue);
    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void RemoveDefault();
    void HasDefault();
    void GetPreInfinityExtrapolation();
    void GetPostInfinityExtrapolation();
    void GetNumKeys();
    void GetKeys();
    void GetDefault();
    void EvaluateKeys(FSequencerScriptingRange Range, FFrameRate FrameRate);
    void ComputeEffectiveRange();
    void AddKey(const FFrameNumber& InTime, float NewValue, float SubFrame, ESequenceTimeUnit TimeUnit, EMovieSceneKeyInterpolation InInterpolation);
}; // Size: 0x60

class UMovieSceneScriptingFloatKey : public UMovieSceneScriptingKey
{

    void SetValue(float InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void SetTangentWeightMode(TEnumAsByte<ERichCurveTangentWeightMode> InNewValue);
    void SetTangentMode(TEnumAsByte<ERichCurveTangentMode> InNewValue);
    void SetLeaveTangentWeight(float InNewValue);
    void SetLeaveTangent(float InNewValue);
    void SetInterpolationMode(TEnumAsByte<ERichCurveInterpMode> InNewValue);
    void SetArriveTangentWeight(float InNewValue);
    void SetArriveTangent(float InNewValue);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
    void GetTangentWeightMode();
    void GetTangentMode();
    void GetLeaveTangentWeight();
    void GetLeaveTangent();
    void GetInterpolationMode();
    void GetArriveTangentWeight();
    void GetArriveTangent();
}; // Size: 0x60

class UMovieSceneScriptingIntegerChannel : public UMovieSceneScriptingChannel
{

    void SetDefault(int32 InDefaultValue);
    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void RemoveDefault();
    void HasDefault();
    void GetKeys();
    void GetDefault();
    void AddKey(const FFrameNumber& InTime, int32 NewValue, float SubFrame, ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingIntegerKey : public UMovieSceneScriptingKey
{

    void SetValue(int32 InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingKey : public UObject
{
}; // Size: 0x40

class UMovieSceneScriptingObjectPathChannel : public UMovieSceneScriptingChannel
{

    void SetDefault(class UObject* InDefaultValue);
    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void RemoveDefault();
    void HasDefault();
    void GetKeys();
    void GetDefault();
    void AddKey(const FFrameNumber InTime, class UObject* NewValue, float SubFrame, ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingObjectPathKey : public UMovieSceneScriptingKey
{

    void SetValue(class UObject* InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingStringChannel : public UMovieSceneScriptingChannel
{

    void SetDefault(FString InDefaultValue);
    void RemoveKey(class UMovieSceneScriptingKey* Key);
    void RemoveDefault();
    void HasDefault();
    void GetKeys();
    void GetDefault();
    void AddKey(const FFrameNumber& InTime, FString NewValue, float SubFrame, ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneScriptingStringKey : public UMovieSceneScriptingKey
{

    void SetValue(FString InNewValue);
    void SetTime(const FFrameNumber& NewFrameNumber, float SubFrame, ESequenceTimeUnit TimeUnit);
    void GetValue();
    void GetTime(ESequenceTimeUnit TimeUnit);
}; // Size: 0x60

class UMovieSceneSectionExtensions : public UBlueprintFunctionLibrary
{

    void SetStartFrameSeconds(class UMovieSceneSection* Section, float StartTime);
    void SetStartFrameBounded(class UMovieSceneSection* Section, bool bIsBounded);
    void SetStartFrame(class UMovieSceneSection* Section, int32 StartFrame);
    void SetRangeSeconds(class UMovieSceneSection* Section, float StartTime, float EndTime);
    void SetRange(class UMovieSceneSection* Section, int32 StartFrame, int32 EndFrame);
    void SetEndFrameSeconds(class UMovieSceneSection* Section, float EndTime);
    void SetEndFrameBounded(class UMovieSceneSection* Section, bool bIsBounded);
    void SetEndFrame(class UMovieSceneSection* Section, int32 EndFrame);
    void HasStartFrame(class UMovieSceneSection* Section);
    void HasEndFrame(class UMovieSceneSection* Section);
    void GetStartFrameSeconds(class UMovieSceneSection* Section);
    void GetStartFrame(class UMovieSceneSection* Section);
    void GetParentSequenceFrame(class UMovieSceneSubSection* Section, int32 InFrame, class UMovieSceneSequence* ParentSequence);
    void GetEndFrameSeconds(class UMovieSceneSection* Section);
    void GetEndFrame(class UMovieSceneSection* Section);
    void GetChannels(class UMovieSceneSection* Section);
    void FindChannelsByType(class UMovieSceneSection* Section, TSubclassOf<class UMovieSceneScriptingChannel> ChannelType);
}; // Size: 0x28

class UMovieSceneSequenceExtensions : public UBlueprintFunctionLibrary
{

    void SortMarkedFrames(class UMovieSceneSequence* Sequence);
    void SetWorkRangeStart(class UMovieSceneSequence* InSequence, float StartTimeInSeconds);
    void SetWorkRangeEnd(class UMovieSceneSequence* InSequence, float EndTimeInSeconds);
    void SetViewRangeStart(class UMovieSceneSequence* InSequence, float StartTimeInSeconds);
    void SetViewRangeEnd(class UMovieSceneSequence* InSequence, float EndTimeInSeconds);
    void SetTickResolutionDirectly(class UMovieSceneSequence* Sequence, FFrameRate TickResolution);
    void SetTickResolution(class UMovieSceneSequence* Sequence, FFrameRate TickResolution);
    void SetReadOnly(class UMovieSceneSequence* Sequence, bool bInReadOnly);
    void SetPlaybackStartSeconds(class UMovieSceneSequence* Sequence, float StartTime);
    void SetPlaybackStart(class UMovieSceneSequence* Sequence, int32 StartFrame);
    void SetPlaybackEndSeconds(class UMovieSceneSequence* Sequence, float EndTime);
    void SetPlaybackEnd(class UMovieSceneSequence* Sequence, int32 EndFrame);
    void SetMarkedFrame(class UMovieSceneSequence* Sequence, int32 InMarkIndex, FFrameNumber InFrameNumber);
    void SetEvaluationType(class UMovieSceneSequence* InSequence, EMovieSceneEvaluationType InEvaluationType);
    void SetDisplayRate(class UMovieSceneSequence* Sequence, FFrameRate DisplayRate);
    void SetClockSource(class UMovieSceneSequence* InSequence, EUpdateClockSource InClockSource);
    void ResolveBindingID(class UMovieSceneSequence* MasterSequence, FMovieSceneObjectBindingID InObjectBindingID);
    void RemoveMasterTrack(class UMovieSceneSequence* Sequence, class UMovieSceneTrack* MasterTrack);
    void MakeRangeSeconds(class UMovieSceneSequence* Sequence, float StartTime, float Duration);
    void MakeRange(class UMovieSceneSequence* Sequence, int32 StartFrame, int32 Duration);
    void MakeBindingID(class UMovieSceneSequence* MasterSequence, const FSequencerBindingProxy& InBinding, EMovieSceneObjectBindingSpace Space);
    void LocateBoundObjects(class UMovieSceneSequence* Sequence, const FSequencerBindingProxy& InBinding, class UObject* Context);
    void IsReadOnly(class UMovieSceneSequence* Sequence);
    void GetWorkRangeStart(class UMovieSceneSequence* InSequence);
    void GetWorkRangeEnd(class UMovieSceneSequence* InSequence);
    void GetViewRangeStart(class UMovieSceneSequence* InSequence);
    void GetViewRangeEnd(class UMovieSceneSequence* InSequence);
    void GetTimecodeSource(class UMovieSceneSequence* Sequence);
    void GetTickResolution(class UMovieSceneSequence* Sequence);
    void GetSpawnables(class UMovieSceneSequence* Sequence);
    void GetRootFoldersInSequence(class UMovieSceneSequence* Sequence);
    void GetPossessables(class UMovieSceneSequence* Sequence);
    void GetPortableBindingID(class UMovieSceneSequence* MasterSequence, class UMovieSceneSequence* DestinationSequence, const FSequencerBindingProxy& InBinding);
    void GetPlaybackStartSeconds(class UMovieSceneSequence* Sequence);
    void GetPlaybackStart(class UMovieSceneSequence* Sequence);
    void GetPlaybackRange(class UMovieSceneSequence* Sequence);
    void GetPlaybackEndSeconds(class UMovieSceneSequence* Sequence);
    void GetPlaybackEnd(class UMovieSceneSequence* Sequence);
    void GetMovieScene(class UMovieSceneSequence* Sequence);
    void GetMasterTracks(class UMovieSceneSequence* Sequence);
    void GetMarkedFrames(class UMovieSceneSequence* Sequence);
    void GetEvaluationType(class UMovieSceneSequence* InSequence);
    void GetDisplayRate(class UMovieSceneSequence* Sequence);
    void GetClockSource(class UMovieSceneSequence* InSequence);
    void GetBindings(class UMovieSceneSequence* Sequence);
    void GetBindingID(const FSequencerBindingProxy& InBinding);
    void FindNextMarkedFrame(class UMovieSceneSequence* Sequence, FFrameNumber InFrameNumber, bool bForward);
    void FindMasterTracksByType(class UMovieSceneSequence* Sequence, TSubclassOf<class UMovieSceneTrack> TrackType);
    void FindMasterTracksByExactType(class UMovieSceneSequence* Sequence, TSubclassOf<class UMovieSceneTrack> TrackType);
    void FindMarkedFrameByLabel(class UMovieSceneSequence* Sequence, FString InLabel);
    void FindMarkedFrameByFrameNumber(class UMovieSceneSequence* Sequence, FFrameNumber InFrameNumber);
    void FindBindingByName(class UMovieSceneSequence* Sequence, FString Name);
    void FindBindingById(class UMovieSceneSequence* Sequence, FGuid BindingID);
    void DeleteMarkedFrames(class UMovieSceneSequence* Sequence);
    void DeleteMarkedFrame(class UMovieSceneSequence* Sequence, int32 DeleteIndex);
    void AddSpawnableFromInstance(class UMovieSceneSequence* Sequence, class UObject* ObjectToSpawn);
    void AddSpawnableFromClass(class UMovieSceneSequence* Sequence, UClass* ClassToSpawn);
    void AddRootFolderToSequence(class UMovieSceneSequence* Sequence, FString NewFolderName);
    void AddPossessable(class UMovieSceneSequence* Sequence, class UObject* ObjectToPossess);
    void AddMasterTrack(class UMovieSceneSequence* Sequence, TSubclassOf<class UMovieSceneTrack> TrackType);
    void AddMarkedFrame(class UMovieSceneSequence* Sequence, const FMovieSceneMarkedFrame& InMarkedFrame);
}; // Size: 0x28

class UMovieSceneTrackExtensions : public UBlueprintFunctionLibrary
{

    void SetSortingOrder(class UMovieSceneTrack* Track, int32 SortingOrder);
    void SetSectionToKey(class UMovieSceneTrack* Track, class UMovieSceneSection* Section);
    void SetDisplayName(class UMovieSceneTrack* Track, const FText& InName);
    void SetColorTint(class UMovieSceneTrack* Track, const FColor& ColorTint);
    void RemoveSection(class UMovieSceneTrack* Track, class UMovieSceneSection* Section);
    void GetSortingOrder(class UMovieSceneTrack* Track);
    void GetSectionToKey(class UMovieSceneTrack* Track);
    void GetSections(class UMovieSceneTrack* Track);
    void GetDisplayName(class UMovieSceneTrack* Track);
    void GetColorTint(class UMovieSceneTrack* Track);
    void AddSection(class UMovieSceneTrack* Track);
}; // Size: 0x28

class UMovieSceneVectorTrackExtensions : public UBlueprintFunctionLibrary
{

    void SetNumChannelsUsed(class UMovieSceneVectorTrack* Track, int32 InNumChannelsUsed);
    void GetNumChannelsUsed(class UMovieSceneVectorTrack* Track);
}; // Size: 0x28

class USequencerScriptingRangeExtensions : public UBlueprintFunctionLibrary
{

    void SetStartSeconds(FSequencerScriptingRange& Range, float Start);
    void SetStartFrame(FSequencerScriptingRange& Range, int32 Start);
    void SetEndSeconds(FSequencerScriptingRange& Range, float End);
    void SetEndFrame(FSequencerScriptingRange& Range, int32 End);
    void RemoveStart(FSequencerScriptingRange& Range);
    void RemoveEnd(FSequencerScriptingRange& Range);
    void HasStart(const FSequencerScriptingRange& Range);
    void HasEnd(const FSequencerScriptingRange& Range);
    void GetStartSeconds(const FSequencerScriptingRange& Range);
    void GetStartFrame(const FSequencerScriptingRange& Range);
    void GetEndSeconds(const FSequencerScriptingRange& Range);
    void GetEndFrame(const FSequencerScriptingRange& Range);
}; // Size: 0x28

#endif
