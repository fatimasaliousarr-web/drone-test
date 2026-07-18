#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "DronePawn.generated.h"

class UFloatingPawnMovement;
class USpringArmComponent;
class UCameraComponent;
class UStaticMeshComponent;

UCLASS()
class DRONETEST_API ADronePawn : public APawn
{
	GENERATED_BODY()

public:
	ADronePawn();

protected:
	virtual void BeginPlay() override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;

public:
	virtual void Tick(float DeltaTime) override;

private:
	UPROPERTY(VisibleAnywhere, Category = "Drone")
	UStaticMeshComponent* DroneMesh;

	UPROPERTY(VisibleAnywhere, Category = "Drone")
	USpringArmComponent* SpringArm;

	UPROPERTY(VisibleAnywhere, Category = "Drone")
	UCameraComponent* Camera;

	UPROPERTY(VisibleAnywhere, Category = "Drone")
	UFloatingPawnMovement* MovementComponent;

	UPROPERTY(EditAnywhere, Category = "Drone|Movement")
	float TurnSpeed = 100.f;

	UPROPERTY(EditAnywhere, Category = "Drone|Movement")
	float PitchMin = -80.f;

	UPROPERTY(EditAnywhere, Category = "Drone|Movement")
	float PitchMax = 0.f;

	void MoveForward(float Value);
	void MoveRight(float Value);
	void MoveUp(float Value);
	void Turn(float Value);
	void LookUp(float Value);
};