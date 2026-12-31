#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "HEInventoryComponent.generated.h"
USTRUCT(BlueprintType)
struct FHEInventoryEntry
{
    GENERATED_BODY()
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ItemId = NAME_None;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Quantity = 0;
};
UCLASS(ClassGroup=(HorrorEscape), meta=(BlueprintSpawnableComponent))
class HORRORESCAPE_API UHEInventoryComponent : public UActorComponent
{
    GENERATED_BODY()
public:
    UFUNCTION(BlueprintCallable, Category="Inventory") bool AddItem(FName ItemId, int32 Quantity=1);
    UFUNCTION(BlueprintCallable, Category="Inventory") bool RemoveItem(FName ItemId, int32 Quantity=1);
    UFUNCTION(BlueprintPure, Category="Inventory") bool HasItem(FName ItemId, int32 Quantity=1) const;
    UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category="Inventory") TArray<FHEInventoryEntry> Items;
};
