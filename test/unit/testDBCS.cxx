/** @file testDBCS.cxx
 ** Unit Tests for Scintilla internal data structures
 **/

#include <cstdint>

#include <compare>
#include <array>

#include "DBCS.h"

#include "catch.hpp"

using namespace Scintilla;
using namespace Scintilla::Internal;

// Test DBCS.

TEST_CASE("DBCSFoldMap") {

	SECTION("Iterator Invalidation") {
		const FoldMap *fold932 = DBCSCreateFoldMap(932);
		REQUIRE(fold932 != nullptr);
		const FoldMap *fold936 = DBCSCreateFoldMap(936);
		REQUIRE(fold936 != nullptr);
		const FoldMap *foldMap = DBCSGetFoldMap(932);
		REQUIRE(fold932 == foldMap);
	}
}
