// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ProximityDoor.h"
#include "Engine/HitResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeProximityDoor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
UE5TUTORIALREPO_API UClass* Z_Construct_UClass_AProximityDoor();
UE5TUTORIALREPO_API UClass* Z_Construct_UClass_AProximityDoor_NoRegister();
UPackage* Z_Construct_UPackage__Script_UE5TutorialRepo();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AProximityDoor Function OnDoorClosing ************************************
static FName NAME_AProximityDoor_OnDoorClosing = FName(TEXT("OnDoorClosing"));
void AProximityDoor::OnDoorClosing()
{
	UFunction* Func = FindFunctionChecked(NAME_AProximityDoor_OnDoorClosing);
	ProcessEvent(Func,NULL);
}
struct Z_Construct_UFunction_AProximityDoor_OnDoorClosing_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Door" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnDoorClosing constinit property declarations *************************
// ********** End Function OnDoorClosing constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AProximityDoor_OnDoorClosing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AProximityDoor, nullptr, "OnDoorClosing", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnDoorClosing_Statics::Function_MetaDataParams), Z_Construct_UFunction_AProximityDoor_OnDoorClosing_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AProximityDoor_OnDoorClosing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AProximityDoor_OnDoorClosing_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class AProximityDoor Function OnDoorClosing **************************************

// ********** Begin Class AProximityDoor Function OnDoorOpening ************************************
static FName NAME_AProximityDoor_OnDoorOpening = FName(TEXT("OnDoorOpening"));
void AProximityDoor::OnDoorOpening()
{
	UFunction* Func = FindFunctionChecked(NAME_AProximityDoor_OnDoorOpening);
	ProcessEvent(Func,NULL);
}
struct Z_Construct_UFunction_AProximityDoor_OnDoorOpening_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Door" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnDoorOpening constinit property declarations *************************
// ********** End Function OnDoorOpening constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AProximityDoor_OnDoorOpening_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AProximityDoor, nullptr, "OnDoorOpening", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnDoorOpening_Statics::Function_MetaDataParams), Z_Construct_UFunction_AProximityDoor_OnDoorOpening_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AProximityDoor_OnDoorOpening()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AProximityDoor_OnDoorOpening_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class AProximityDoor Function OnDoorOpening **************************************

// ********** Begin Class AProximityDoor Function OnTriggerBegin ***********************************
struct Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics
{
	struct ProximityDoor_eventOnTriggerBegin_Parms
	{
		UPrimitiveComponent* OverlappedComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		int32 OtherBodyIndex;
		bool bFromSweep;
		FHitResult SweepResult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlappedComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SweepResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTriggerBegin constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverlappedComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
	static void NewProp_bFromSweep_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFromSweep;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SweepResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTriggerBegin constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTriggerBegin Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OverlappedComponent = { "OverlappedComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerBegin_Parms, OverlappedComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlappedComponent_MetaData), NewProp_OverlappedComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerBegin_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerBegin_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerBegin_Parms, OtherBodyIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_bFromSweep_SetBit(void* Obj)
{
	((ProximityDoor_eventOnTriggerBegin_Parms*)Obj)->bFromSweep = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_bFromSweep = { "bFromSweep", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ProximityDoor_eventOnTriggerBegin_Parms), &Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_bFromSweep_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_SweepResult = { "SweepResult", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerBegin_Parms, SweepResult), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SweepResult_MetaData), NewProp_SweepResult_MetaData) }; // 222120718
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OverlappedComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_OtherBodyIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_bFromSweep,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::NewProp_SweepResult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::PropPointers) < 2048);
// ********** End Function OnTriggerBegin Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AProximityDoor, nullptr, "OnTriggerBegin", 	Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::ProximityDoor_eventOnTriggerBegin_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::Function_MetaDataParams), Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::ProximityDoor_eventOnTriggerBegin_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AProximityDoor_OnTriggerBegin()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AProximityDoor_OnTriggerBegin_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AProximityDoor::execOnTriggerBegin)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlappedComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
	P_GET_UBOOL(Z_Param_bFromSweep);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_SweepResult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTriggerBegin(Z_Param_OverlappedComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex,Z_Param_bFromSweep,Z_Param_Out_SweepResult);
	P_NATIVE_END;
}
// ********** End Class AProximityDoor Function OnTriggerBegin *************************************

// ********** Begin Class AProximityDoor Function OnTriggerEnd *************************************
struct Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics
{
	struct ProximityDoor_eventOnTriggerEnd_Parms
	{
		UPrimitiveComponent* OverlappedComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		int32 OtherBodyIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlappedComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif // WITH_METADATA

// ********** Begin Function OnTriggerEnd constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverlappedComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function OnTriggerEnd constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function OnTriggerEnd Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OverlappedComponent = { "OverlappedComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerEnd_Parms, OverlappedComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlappedComponent_MetaData), NewProp_OverlappedComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerEnd_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerEnd_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ProximityDoor_eventOnTriggerEnd_Parms, OtherBodyIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OverlappedComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::NewProp_OtherBodyIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::PropPointers) < 2048);
// ********** End Function OnTriggerEnd Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AProximityDoor, nullptr, "OnTriggerEnd", 	Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::ProximityDoor_eventOnTriggerEnd_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00080401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::Function_MetaDataParams), Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::ProximityDoor_eventOnTriggerEnd_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AProximityDoor_OnTriggerEnd()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AProximityDoor_OnTriggerEnd_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AProximityDoor::execOnTriggerEnd)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlappedComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnTriggerEnd(Z_Param_OverlappedComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex);
	P_NATIVE_END;
}
// ********** End Class AProximityDoor Function OnTriggerEnd ***************************************

// ********** Begin Class AProximityDoor ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AProximityDoor;
UClass* AProximityDoor::GetPrivateStaticClass()
{
	using TClass = AProximityDoor;
	if (!Z_Registration_Info_UClass_AProximityDoor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("ProximityDoor"),
			Z_Registration_Info_UClass_AProximityDoor.InnerSingleton,
			StaticRegisterNativesAProximityDoor,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_AProximityDoor.InnerSingleton;
}
UClass* Z_Construct_UClass_AProximityDoor_NoRegister()
{
	return AProximityDoor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AProximityDoor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "ProximityDoor.h" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Hinge_MetaData[] = {
		{ "Category", "Door" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DoorMesh_MetaData[] = {
		{ "Category", "Door" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Trigger_MetaData[] = {
		{ "Category", "Door" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OpenAngle_MetaData[] = {
		{ "Category", "Door" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OpenSpeed_MetaData[] = {
		{ "Category", "Door" },
		{ "ModuleRelativePath", "Public/ProximityDoor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AProximityDoor constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Hinge;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DoorMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Trigger;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OpenAngle;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OpenSpeed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AProximityDoor constinit property declarations *****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("OnTriggerBegin"), .Pointer = &AProximityDoor::execOnTriggerBegin },
		{ .NameUTF8 = UTF8TEXT("OnTriggerEnd"), .Pointer = &AProximityDoor::execOnTriggerEnd },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AProximityDoor_OnDoorClosing, "OnDoorClosing" }, // 2717984937
		{ &Z_Construct_UFunction_AProximityDoor_OnDoorOpening, "OnDoorOpening" }, // 318270105
		{ &Z_Construct_UFunction_AProximityDoor_OnTriggerBegin, "OnTriggerBegin" }, // 3951731049
		{ &Z_Construct_UFunction_AProximityDoor_OnTriggerEnd, "OnTriggerEnd" }, // 3761068305
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AProximityDoor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AProximityDoor_Statics

// ********** Begin Class AProximityDoor Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AProximityDoor_Statics::NewProp_Hinge = { "Hinge", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProximityDoor, Hinge), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Hinge_MetaData), NewProp_Hinge_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AProximityDoor_Statics::NewProp_DoorMesh = { "DoorMesh", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProximityDoor, DoorMesh), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DoorMesh_MetaData), NewProp_DoorMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AProximityDoor_Statics::NewProp_Trigger = { "Trigger", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProximityDoor, Trigger), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Trigger_MetaData), NewProp_Trigger_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AProximityDoor_Statics::NewProp_OpenAngle = { "OpenAngle", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProximityDoor, OpenAngle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OpenAngle_MetaData), NewProp_OpenAngle_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AProximityDoor_Statics::NewProp_OpenSpeed = { "OpenSpeed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AProximityDoor, OpenSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OpenSpeed_MetaData), NewProp_OpenSpeed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AProximityDoor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProximityDoor_Statics::NewProp_Hinge,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProximityDoor_Statics::NewProp_DoorMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProximityDoor_Statics::NewProp_Trigger,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProximityDoor_Statics::NewProp_OpenAngle,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AProximityDoor_Statics::NewProp_OpenSpeed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AProximityDoor_Statics::PropPointers) < 2048);
// ********** End Class AProximityDoor Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_AProximityDoor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_UE5TutorialRepo,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AProximityDoor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AProximityDoor_Statics::ClassParams = {
	&AProximityDoor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AProximityDoor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AProximityDoor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AProximityDoor_Statics::Class_MetaDataParams), Z_Construct_UClass_AProximityDoor_Statics::Class_MetaDataParams)
};
void AProximityDoor::StaticRegisterNativesAProximityDoor()
{
	UClass* Class = AProximityDoor::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_AProximityDoor_Statics::Funcs));
}
UClass* Z_Construct_UClass_AProximityDoor()
{
	if (!Z_Registration_Info_UClass_AProximityDoor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AProximityDoor.OuterSingleton, Z_Construct_UClass_AProximityDoor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AProximityDoor.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AProximityDoor);
AProximityDoor::~AProximityDoor() {}
// ********** End Class AProximityDoor *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AProximityDoor, AProximityDoor::StaticClass, TEXT("AProximityDoor"), &Z_Registration_Info_UClass_AProximityDoor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AProximityDoor), 1583495129U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_2786153169{
	TEXT("/Script/UE5TutorialRepo"),
	Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
