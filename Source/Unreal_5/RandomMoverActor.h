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

private:
	// 현재 좌표 저장
	FVector CurrentPos;

	// 이동 로직 함수
	void Move();

	// 회전 로직 함수
	int32 Turn();
};