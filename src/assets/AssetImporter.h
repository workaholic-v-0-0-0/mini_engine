#pragma once

#include <assets/Asset.h>

class AssetImporter {
public:
	bool load(const char *path, Asset& outAsset);
};
