// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Unreal_5/RandomMoverActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRandomMoverActor() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
UNREAL_5_API UClass* Z_Construct_UClass_ARandomMoverActor();
UNREAL_5_API UClass* Z_Construct_UClass_ARandomMoverActor_NoRegister();
UPackage* Z_Construct_UPackage__Script_Unreal_5();
// End Cross Module References

// Begin Class ARandomMoverActor
void ARandomMoverActor::StaticRegisterNativesARandomMoverActor()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ARandomMoverActor);
UClass* Z_Construct_UClass_ARandomMoverActor_NoRegister()
{
	return ARandomMoverActor::StaticClass();
}
struct Z_Construct_UClass_ARandomMoverActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "RandomMoverActor.h" },
		{ "ModuleRelativePath", "RandomMoverActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoveDistance_MetaData[] = {
		{ "Category", "Move" },
		{ "ModuleRelativePath", "RandomMoverActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TurnAngle_MetaData[] = {
		{ "Category", "Move" },
		{ "ModuleRelativePath", "RandomMoverActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MoveDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TurnAngle;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARandomMoverActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARandomMoverActor_Statics::NewProp_MoveDistance = { "MoveDistance", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARandomMoverActor, MoveDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoveDistance_MetaData), NewProp_MoveDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ARandomMoverActor_Statics::NewProp_TurnAngle = { "TurnAngle", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ARandomMoverActor, TurnAngle), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TurnAngle_MetaData), NewProp_TurnAngle_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ARandomMoverActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARandomMoverActor_Statics::NewProp_MoveDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ARandomMoverActor_Statics::NewProp_TurnAngle,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARandomMoverActor_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ARandomMoverActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Unreal_5,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ARandomMoverActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ARandomMoverActor_Statics::ClassParams = {
	&ARandomMoverActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ARandomMoverActor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ARandomMoverActor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ARandomMoverActor_Statics::Class_MetaDataParams), Z_Construct_UClass_ARandomMoverActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ARandomMoverActor()
{
	if (!Z_Registration_Info_UClass_ARandomMoverActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ARandomMoverActor.OuterSingleton, Z_Construct_UClass_ARandomMoverActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ARandomMoverActor.OuterSingleton;
}
template<> UNREAL_5_API UClass* StaticClass<ARandomMoverActor>()
{
	return ARandomMoverActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ARandomMoverActor);
ARandomMoverActor::~ARandomMoverActor() {}
// End Class ARandomMoverActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_GitStudy_Unreal_5_Source_Unreal_5_RandomMoverActor_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ARandomMoverActor, ARandomMoverActor::StaticClass, TEXT("ARandomMoverActor"), &Z_Registration_Info_UClass_ARandomMoverActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARandomMoverActor), 1974127968U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GitStudy_Unreal_5_Source_Unreal_5_RandomMoverActor_h_2482060225(TEXT("/Script/Unreal_5"),
	Z_CompiledInDeferFile_FID_GitStudy_Unreal_5_Source_Unreal_5_RandomMoverActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GitStudy_Unreal_5_Source_Unreal_5_RandomMoverActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
