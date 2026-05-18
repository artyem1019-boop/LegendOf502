// Fill out your copyright notice in the Description page of Project Settings.


#include "RLCharacterBase.h"

ARLCharacterBase::ARLCharacterBase()
{
    PrimaryActorTick.bCanEverTick = true;

    // Fixed Top-Down View: SpringArm and Camera components are excluded.
    // Viewport will be managed by a separate Level Camera Manager.

    // Initialize Core Components
    HealthComp = CreateDefaultSubobject<UHealthComponent>(TEXT("HealthComponent"));
    StatComp = CreateDefaultSubobject<UStatComponent>(TEXT("StatComponent"));
}


// Called when the game starts or when spawned
void ARLCharacterBase::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void ARLCharacterBase::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void ARLCharacterBase::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

