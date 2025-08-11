#pragma once

#include "Modules/ModuleManager.h"
#pragma warning(push)
#pragma warning(disable: 4100)
#pragma warning(disable: 4267)
#include "ur_client_library/ur/ur_driver.h"
#pragma warning(pop)

#include "Interfaces/IPluginManager.h"
#include "Misc/Paths.h"

DECLARE_LOG_CATEGORY_EXTERN(LogRTDE, Log, Log);

class FRtdeClientModule : public IModuleInterface
{

public:

	/** IModuleInterface implementation */
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
	static FString GetResourcesPath()
	{
		return FPaths::Combine(IPluginManager::Get().FindEnabledPlugin(TEXT("RtdeClient"))->GetBaseDir(), "Resources", "rtde");
	}

};