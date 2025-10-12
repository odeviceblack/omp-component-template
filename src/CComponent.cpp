#include <Server/Components/Pawn/Impl/pawn_natives.hpp>
#include <Server/Components/Pawn/Impl/pawn_impl.hpp>
#include "CComponent.hpp"

namespace ComponentTemplate
{

StringView CComponent::componentName() const
{
	return "OMP Component Template";
}

SemanticVersion CComponent::componentVersion() const
{
	return SemanticVersion(0, 1, 0, 1);
}

void CComponent::onLoad(ICore* coreInstance)
{
	core->printLn(" ");
	core->printLn("=================================");
	core->printLn("  OMP Component Template loaded  ");
	core->printLn("=================================");
	core->printLn(" ");

	setAmxLookups(core);
	core = coreInstance;
}

void CComponent::onInit(IComponentList* components)
{
	pawnComponent = components->queryComponent<IPawnComponent>();

	if(pawnComponent)
	{
		setAmxFunctions(pawnComponent->getAmxFunctions());
		setAmxLookups(components);

		pawnComponent->getEventDispatcher().addEventHandler(this);
		return;
	}
	
	core->logLn(LogLevel::Error, "%s error: Pawn component not loaded.", componentName().data());
}


void CComponent::onAmxLoad(IPawnScript& script)
{
	pawn_natives::AmxLoad(script.GetAMX());
}

void CComponent::onFree(IComponent* component)
{
	if(component == pawnComponent)
	{
		core->printLn(" ");
		core->printLn("===================================");
		core->printLn("  OMP Component Template unloaded  ");
		core->printLn("===================================");
		core->printLn(" ");
		
		pawnComponent = nullptr;
		setAmxFunctions();
		setAmxLookups();
	}
}

void CComponent::free()
{
	delete this;
}

// rejected implementations
void CComponent::onReady() {}
void CComponent::onAmxUnload(IPawnScript& script) {}
void CComponent::reset() {}

} // ComponentTemplate
