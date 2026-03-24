// RandomMoverActor.h

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "RandomMoverActor.generated.h"

UCLASS()
class UNREAL_5_API ARandomMoverActor : public AActor
{
	GENERATED_BODY()

public:
	ARandomMoverActor();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;

private:
	void Move(float Distance);
	void Turn(float Angle);
	void PrintCurrentLocation();

private:
	UPROPERTY(EditAnywhere, Category = "Move")
	float MoveDistance = 100.0f;

	UPROPERTY(EditAnywhere, Category = "Move")
	float TurnAngle = 90.0f;
};