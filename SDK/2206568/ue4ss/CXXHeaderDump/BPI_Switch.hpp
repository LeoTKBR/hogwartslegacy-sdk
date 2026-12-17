#ifndef UE4SS_SDK_BPI_Switch_HPP
#define UE4SS_SDK_BPI_Switch_HPP

class IBPI_Switch_C : public IInterface
{

    void SwitchOff(class AActor* SwitchActor);
    void SwitchOn(class AActor* SwitchActor);
}; // Size: 0x28

#endif
