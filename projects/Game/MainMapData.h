#pragma once

#include <memory>
#include <string>
#include <vector>

class MainMapData
{
public:
	static void create() { _instance = std::make_unique<MainMapData>(); }
	static MainMapData* getInstance() { return _instance.get(); }

	char getData(int x, int y) const;
	size_t getHeight() const;
	size_t getWidth() const;
	bool load(std::u8string_view filename);

protected:
	static inline std::unique_ptr<MainMapData> _instance;

	std::vector< std::string > data;
};

