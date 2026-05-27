// Copyright FifonszGames All Rights Reserved.

#pragma once

#include "CoreMinimal.h"
#include "PropertyPathNodeTestTypes.generated.h"

USTRUCT(NotBlueprintType, meta=(Abstract, Hidden))
struct FPropertyPathNodeInternalTestStruct
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, Category=DetailsViewExtensionTests)
	FName EditableName;

	UPROPERTY()
	float NonEditableFloat = 1.0f;
};

USTRUCT(NotBlueprintType, meta=(Abstract, Hidden))
struct FPropertyPathNodeTestStruct
{
	GENERATED_BODY()

	UPROPERTY(EditAnywhere, Category=DetailsViewExtensionTests)
	bool bEditableBool = true;

	UPROPERTY(EditDefaultsOnly, Category=DetailsViewExtensionTests)
	TArray<int32> EditableIntArray;

	UPROPERTY(EditDefaultsOnly, Category=DetailsViewExtensionTests)
	FVector EditableVector3 = FVector::Zero();

	UPROPERTY(EditDefaultsOnly, Category=DetailsViewExtensionTests)
	FPropertyPathNodeInternalTestStruct EditableStruct;

	UPROPERTY()
	int32 NonEditableInt = 1;
};
