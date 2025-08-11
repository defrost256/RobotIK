#include "RtdeClient.h"

DEFINE_LOG_CATEGORY(LogRTDE);

#pragma warning(push)
#pragma warning(disable: 4100)
#pragma warning(disable: 4267)
#include "Windows/AllowWindowsPlatformAtomics.h"
#include "ur_client_library/ur/ur_driver.h"
#include "Windows/HideWindowsPlatformAtomics.h"
#pragma warning(pop)

#include "Interfaces/IPluginManager.h"


void FRtdeClientModule::StartupModule()
{
}

void FRtdeClientModule::ShutdownModule()
{
}

FString FRtdeClientModule::GetResourcesPath()
{
	return FPaths::Combine(IPluginManager::Get().FindEnabledPlugin(TEXT("RtdeClient"))->GetBaseDir(), "Resources", "rtde");
}

IMPLEMENT_MODULE(FRtdeClientModule, RtdeClient)