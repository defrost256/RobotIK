#pragma once

#include "Modules/ModuleManager.h"

#include "Misc/Paths.h"

DECLARE_LOG_CATEGORY_EXTERN(LogRTDE, Log, Log);

class FRtdeClientModule : public IModuleInterface
{

public:

	/** IModuleInterface implementation */
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
	static FString GetResourcesPath();

};