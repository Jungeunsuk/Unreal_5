// RandomMoverActor.cpp

#include "RandomMoverActor.h"
#include "Engine/Engine.h" // 화면 로그 출력용

ARandomMoverActor::ARandomMoverActor()
{
	PrimaryActorTick.bCanEverTick = false;
}

void ARandomMoverActor::BeginPlay()
{
	Super::BeginPlay();

	// [1] 시작 위치 설정 (0, 50, 0)
	CurrentPos = FVector(0.0f, 50.0f, 0.0f);
	SetActorLocation(CurrentPos);

	// [2] 10회 랜덤 반복 실행
	for (int32 i = 1; i <= 10; i++)
	{
		Move();
		int32 RotatedAngle = Turn();

		// [3] AddOnScreenDebugMessage로 실시간 좌표 출력
		FString LogMsg = FString::Printf(TEXT("[%d] 위치: %s | 회전: %d도"),
			i, *CurrentPos.ToString(), RotatedAngle);

		// -1: 메세지를 쌓아서 출력, 10.0f: 10초간 표시, FColor::Green: 초록색 글자
		GEngine->AddOnScreenDebugMessage(-1, 10.0f, FColor::Green, LogMsg);
	}
}

void ARandomMoverActor::Move()
{
	// -100 ~ 100 사이의 랜덤 값으로 좌표 이동 시뮬레이션
	CurrentPos.X += FMath::RandRange(-100.0f, 100.0f);
	CurrentPos.Y += FMath::RandRange(-100.0f, 100.0f);
	CurrentPos.Z += FMath::RandRange(-100.0f, 100.0f);
}

int32 ARandomMoverActor::Turn()
{
	return FMath::RandRange(0, 360);
}