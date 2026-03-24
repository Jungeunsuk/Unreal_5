// RandomMOverActor.cpp

#include "RandomMoverActor.h"
#include "Engine/Engine.h"

ARandomMoverActor::ARandomMoverActor()
{
	PrimaryActorTick.bCanEverTick = true;
}

void ARandomMoverActor::BeginPlay()
{
	Super::BeginPlay();

	// 시작 위치 고정
	SetActorLocation(FVector(0.0f, 50.0f, 0.0f));

	// 시작 위치 출력
	PrintCurrentLocation();

	// 10번 랜덤 이동 + 회전
	for (int32 i = 0; i < 10; i++)
	{
		float RandomMove = FMath::RandBool() ? MoveDistance : -MoveDistance;
		float RandomTurn = FMath::RandBool() ? TurnAngle : -TurnAngle;

		Move(RandomMove);
		Turn(RandomTurn);
	}
}

void ARandomMoverActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void ARandomMoverActor::Move(float Distance)
{
	FVector CurrentLocation = GetActorLocation();
	FVector ForwardVector = GetActorForwardVector();

	FVector NewLocation = CurrentLocation + (ForwardVector * Distance);
	SetActorLocation(NewLocation);

	PrintCurrentLocation();
}

void ARandomMoverActor::Turn(float Angle)
{
	FRotator CurrentRotation = GetActorRotation();
	CurrentRotation.Yaw += Angle;
	SetActorRotation(CurrentRotation);
}

void ARandomMoverActor::PrintCurrentLocation()
{
	FVector Location = GetActorLocation();

	if (GEngine)
	{
		FString Message = FString::Printf(
			TEXT("Current Location: X=%.1f Y=%.1f Z=%.1f"),
			Location.X, Location.Y, Location.Z
		);

		GEngine->AddOnScreenDebugMessage(-1, 3.0f, FColor::Green, Message);
	}
}