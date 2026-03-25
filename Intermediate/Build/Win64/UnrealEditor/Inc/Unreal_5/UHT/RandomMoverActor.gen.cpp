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
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ARandomMoverActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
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
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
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
		{ Z_Construct_UClass_ARandomMoverActor, ARandomMoverActor::StaticClass, TEXT("ARandomMoverActor"), &Z_Registration_Info_UClass_ARandomMoverActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ARandomMoverActor), 1589032235U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_GitStudy_Unreal_5_Source_Unreal_5_RandomMoverActor_h_4167501920(TEXT("/Script/Unreal_5"),
	Z_CompiledInDeferFile_FID_GitStudy_Unreal_5_Source_Unreal_5_RandomMoverActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_GitStudy_Unreal_5_Source_Unreal_5_RandomMoverActor_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
