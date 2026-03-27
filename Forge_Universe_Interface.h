#pragma once

#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "Forge_WorldData.h" // Add this include!
#include "Forge_Universe_Interface.generated.h"

UINTERFACE(MinimalAPI)
class UForgeUniverseInterface : public UInterface
{
    GENERATED_BODY()
};

class FORGE_ENGINE_API IForgeUniverseInterface
{
    GENERATED_BODY()

public:
    // Pillar 0: The initial handshake with reality
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Forge|Pillar0")
    void SyncWithPillarZero(const FString& MaterialID);

    // Pillar 1: The Architect - Passing the World DNA
    // This allows us to pass the actual Data Asset we just created
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category = "Forge|Pillar1")
    void ApplyWorldArchitectDNA(const UForgeWorldData* WorldDNA);

    // Default Implementation (to avoid that C2084 error again!)
    virtual void SyncWithPillarZero_Implementation(const FString& MaterialID)
    {
        UE_LOG(LogTemp, Log, TEXT("Forge_Nerve: Pillar 0 syncing Material: %s"), *MaterialID);
    }

    virtual void ApplyWorldArchitectDNA_Implementation(const UForgeWorldData* WorldDNA)
    {
        if (WorldDNA)
        {
            UE_LOG(LogTemp, Log, TEXT("Forge_Nerve: Pillar 1 applying DNA for: %s"), *WorldDNA->WorldID);
        }
    }
};