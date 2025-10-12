#pragma once

#include <sdk.hpp>
#include <Server/Components/Pawn/pawn.hpp>

namespace ComponentTemplate
{

inline static ICore *core = nullptr;
inline static IPawnComponent *pawnComponent = nullptr;

class CComponent final : public IComponent, public PawnEventHandler
{
private:
	PROVIDE_UID(0x4EE5A319DBA675F4);

	StringView componentName() const override;
	SemanticVersion componentVersion() const override;

	void onLoad(ICore*) override;
	void onInit(IComponentList*) override;
	void onReady() override;
	void onFree(IComponent*) override;

	void onAmxLoad(IPawnScript&) override;
	void onAmxUnload(IPawnScript&) override;

	void free() override;
	void reset() override;
};

} // ComponentTemplate
