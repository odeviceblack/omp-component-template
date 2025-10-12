#include <sdk.hpp>
#include "CNatives.hpp"

namespace ComponentTemplate
{

SCRIPT_API(GetSize, int(Impl::String const& name))
{
	return name.length();
}

SCRIPT_API(AddNumbers, int(int a, int b))
{
	return a + b;
}

SCRIPT_API(GetAbout, bool(Impl::String& about, int size))
{
	about = Impl::String("omp component template", size);
	return true;
}

} // ComponentTemplate
