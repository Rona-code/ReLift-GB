#include "AppInitializer.h"
#include "security/LockManager.h"
#include <QSettings>


bool AppInitializer::init()
{
	if (!LockManager::acquire()) return false;

	return true;
}