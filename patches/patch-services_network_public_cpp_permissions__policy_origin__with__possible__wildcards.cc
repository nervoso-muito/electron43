$NetBSD$

clang 19 crashes on this defaulted operator==: write it out.

--- services/network/public/cpp/permissions_policy/origin_with_possible_wildcards.cc.orig
+++ services/network/public/cpp/permissions_policy/origin_with_possible_wildcards.cc
@@ -93,8 +93,11 @@
                                  network::CSPSourceContext::PermissionsPolicy);
 }
 
+// Not "= default": clang 19 crashes on it here.
 bool operator==(const OriginWithPossibleWildcards& lhs,
-                const OriginWithPossibleWildcards& rhs) = default;
+                const OriginWithPossibleWildcards& rhs) {
+  return lhs.csp_source == rhs.csp_source;
+}
 
 std::strong_ordering operator<=>(const OriginWithPossibleWildcards& lhs,
                                  const OriginWithPossibleWildcards& rhs) {
