#pragma once
#include "CoreMinimal.h"
#include "UObject/Interface.h"
#include "HEInteractable.generated.h"
UINTERFACE(BlueprintType)
class HORRORESCAPE_API UHEInteractable : public UInterface { GENERATED_BODY() };
class HORRORESCAPE_API IHEInteractable
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintNativeEvent, BlueprintCallable, Category="Interaction")
    void Interact(AActor* InteractingActor);
};
