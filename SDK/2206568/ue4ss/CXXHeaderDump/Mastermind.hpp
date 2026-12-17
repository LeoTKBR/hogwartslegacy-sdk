#ifndef UE4SS_SDK_Mastermind_HPP
#define UE4SS_SDK_Mastermind_HPP

#include "Mastermind_enums.hpp"

struct FMastermindCommandResult : public FMastermindMessage
{
    bool bIsSuccess;                                                                  // 0x0008 (size: 0x1)
    FString ErrorMessage;                                                             // 0x0010 (size: 0x10)
    ETestSuccess TestSuccess;                                                         // 0x0020 (size: 0x1)
    class UMastermindJsonObject* Data;                                                // 0x0028 (size: 0x8)
    TArray<FString> Artifacts;                                                        // 0x0030 (size: 0x10)

}; // Size: 0x40

struct FMastermindMessage
{
}; // Size: 0x8

struct FMastermindProgressUpdate : public FMastermindMessage
{
    FString Message;                                                                  // 0x0008 (size: 0x10)

}; // Size: 0x18

struct FMastermindTestResult
{
    bool bIsSuccess;                                                                  // 0x0000 (size: 0x1)
    FString TestName;                                                                 // 0x0008 (size: 0x10)
    FDateTime Timestamp;                                                              // 0x0018 (size: 0x8)

}; // Size: 0x20

struct FMastermindTestResultMessage : public FMastermindMessage
{
    TArray<FMastermindTestResult> TestResults;                                        // 0x0008 (size: 0x10)

}; // Size: 0x18

class UMastermindActorComponent : public UActorComponent
{

    void TeleportPlayerPawn(float InX, float InY, float InZ);
    void ServerTeleport(float InX, float InY, float InZ);
    void ServerLookInDirection(float InPitch, float InYaw, float InRoll);
    void SendMastermindMessage(const FMastermindCommandResult& InMastermindMessage);
    void QATeleport(float InX, float InY, float InZ);
    void QALookInDirection(float InPitch, float InYaw, float InRoll);
    void NativeTeleportPlayerPawn(float InX, float InY, float InZ);
    void NativeLookInDirection(float InPitch, float InYaw, float InRoll);
    void LookInDirection(float InPitch, float InYaw, float InRoll);
    void GetOwniningPlayerController();
    void ClientSendMastermindMessage(const FMastermindCommandResult& InMastermindMessage);
}; // Size: 0xD8

class UMastermindBPLibrary : public UBlueprintFunctionLibrary
{

    void SimulateTappedInput(const class UObject* InWorldContextObject, FKey InInputKey);
    void SimulateInput(const class UObject* InWorldContextObject, FKey InInputKey, TEnumAsByte<EInputEvent> InInputEvent);
    void SimulateAxis(const class UObject* InWorldContextObject, FKey InInputKey, float InDelta);
    void MastermindSendTestResults(const class UObject* InWorldContextObject, const TArray<FMastermindTestResult>& InTestResults);
    void MastermindSendTestResultMessage(const class UObject* InWorldContextObject, const FMastermindTestResultMessage& InResult);
    void MastermindSendTestResult(const class UObject* InWorldContextObject, FString InName, bool bInIsSuccess);
    void MastermindSendStepResult(const class UObject* InWorldContextObject, FString InMessage, bool bInIsSuccess, ETestSuccess InTestSuccess, const TArray<FString>& InArtifacts, const class UMastermindJsonObject* InData);
    void MastermindSendProgressUpdateMessage(const class UObject* InWorldContextObject, const FMastermindProgressUpdate& InUpdate);
    void MastermindSendProgressUpdate(const class UObject* InWorldContextObject, FString InMessage);
    void MastermindSendCommandResultMessage(const class UObject* InWorldContextObject, const FMastermindCommandResult& InResult);
    void CreateMastermindTestResult(const class UObject* InWorldContextObject, FString InName, bool bInIsSuccess);
    void CreateMastermindProgressUpdate(const class UObject* InWorldContextObject, FString InMessage);
    void CreateMastermindCommandResult(const class UObject* InWorldContextObject, FString InMessage, bool bInIsSuccess, ETestSuccess InTestSuccess, const TArray<FString>& InArtifacts, const class UMastermindJsonObject* InData);
}; // Size: 0x28

class UMastermindDebugCommandManager : public UObject
{

    void SetSessionId(FString InSessionId);
    void SetBuild(FString InBuild);
    void SendMastermindMessage(const FMastermindMessage& InMastermindMessage);
    void QATakeScreenshot(FString InFilename);
    void QAHangGame();
    void QAGameIsReady();
    void QADelayedConsoleCommand(FString InCommand, int32 InDelayTime);
    void QACreateLargeLogResponse();
    void QACreateArtifactFolder(FString InData, FString InFilename, int32 InNumArtifacts);
    void QACreateArtifact(FString InData, FString InFilename);
    void QACrashGame();
    void QAConsoleCommand(FString InCommand);
    void QAAssertVerify(bool bInIsSuccess);
    void QAAssertEnsure(bool bInIsSuccess);
    void QAAssertCheck(bool bInIsSuccess);
    void QAAppendToFile(FString inString, FString InFilename);
    void PMMC(int32 InPlayerIndex, FString InCommand);
    void NativeIsGameReady();
    void MMC(FString InCommand);
    void IsGameReady();
    void DoMMC(FString InCommand, int32 InPlayerIndex);
}; // Size: 0x60

class UMastermindFileHelper : public UBlueprintFunctionLibrary
{

    void GetVideoCaptureArtifactPath(FString InPath, FString& OutPath);
    void GetScreenshotArtifactPath(FString InPath, FString& OutPath);
    void GetProjectLogArtifactPath(FString InPath, FString& OutPath);
    void GetProfilingArtifactPath(FString InPath, FString& OutPath);
    void GetBugItArtifactPath(FString InPath, FString& OutPath);
    void GetAutomationTransientArtifactPath(FString InPath, FString& OutPath);
    void GetAutomationLogArtifactPath(FString InPath, FString& OutPath);
    void GetAutomationArtifactPath(FString InPath, FString& OutPath);
    void GetArtifactAbsolutePath(FString InPath, FString& OutPath);
}; // Size: 0x28

class UMastermindJsonObject : public UObject
{

    void ToJsonString();
    void SetStringListField(FString InKey, const TArray<FString>& InValues);
    void SetStringField(FString InKey, FString InValue);
    void SetObjectListField(FString InKey, const TArray<UMastermindJsonObject*>& InValues);
    void SetObjectField(FString InKey, const class UMastermindJsonObject* InValue);
    void SetNumberListField(FString InKey, const TArray<float>& InValues);
    void SetNumberField(FString InKey, float InValue);
    void SetNullField(FString InKey);
    void SetBooleanListField(FString InKey, const TArray<bool>& InValues);
    void SetBooleanField(FString InKey, bool InValue);
    void HasAnyFields();
    void GetStringListFieldOrDefault(FString InKey, bool& bOutHasField);
    void GetStringFieldOrDefault(FString InKey, bool& bOutHasField);
    void GetObjectListFieldOrDefault(FString InKey, bool& bOutHasField);
    void GetObjectFieldOrDefault(FString InKey, bool& bOutHasField);
    void GetNumberListFieldOrDefault(FString InKey, bool& bOutHasField);
    void GetNumberFieldOrDefault(FString InKey, bool& bOutHasField);
    void GetBooleanListFieldOrDefault(FString InKey, bool& bOutHasField);
    void GetBooleanFieldOrDefault(FString InKey, bool& bOutHasField);
}; // Size: 0x78

class UMastermindSettings : public UDeveloperSettings
{
    TSoftClassPtr<UMastermindDebugCommandManager> MastermindDebugCommandManagerClass; // 0x0038 (size: 0x28)
    float MastermindTickInterval;                                                     // 0x0060 (size: 0x4)
    TSoftClassPtr<UMastermindActorComponent> MastermindActorComponentClass;           // 0x0068 (size: 0x28)
    bool bIsActivatedByDefault;                                                       // 0x0090 (size: 0x1)
    int32 MastermindTCPPort;                                                          // 0x0094 (size: 0x4)
    int32 MaxClientConnections;                                                       // 0x0098 (size: 0x4)

}; // Size: 0xA8

#endif
