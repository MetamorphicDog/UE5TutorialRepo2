// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ProximityDoor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeProximityDoor() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
UE5TUTORIALREPO_API UClass* Z_Construct_UClass_AProximityDoor();
UE5TUTORIALREPO_API UClass* Z_Construct_UClass_AProximityDoor_NoRegister();
UPackage* Z_Construct_UPackage__Script_UE5TutorialRepo();
// ********** End Cross Module References **********************************************************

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
	static UObject* (*const DependentSingletons[])();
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
	nullptr,
	Z_Construct_UClass_AProximityDoor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AProximityDoor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AProximityDoor_Statics::Class_MetaDataParams), Z_Construct_UClass_AProximityDoor_Statics::Class_MetaDataParams)
};
void AProximityDoor::StaticRegisterNativesAProximityDoor()
{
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
		{ Z_Construct_UClass_AProximityDoor, AProximityDoor::StaticClass, TEXT("AProximityDoor"), &Z_Registration_Info_UClass_AProximityDoor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AProximityDoor), 980625204U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_2978819394{
	TEXT("/Script/UE5TutorialRepo"),
	Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_betas_OneDrive_Documents_GitHub_UE5TutorialRepo2_UE5TutorialRepo_Source_UE5TutorialRepo_Public_ProximityDoor_h__Script_UE5TutorialRepo_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
