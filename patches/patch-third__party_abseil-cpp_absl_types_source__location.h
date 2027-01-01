$NetBSD$

clang < 20 checks the access of the private tag in default arguments.

--- third_party/abseil-cpp/absl/types/source_location.h.orig
+++ third_party/abseil-cpp/absl/types/source_location.h
@@ -74,7 +74,12 @@
 // explained above.
 class SourceLocation {
   struct PrivateTag {
+#if defined(__clang__) && __clang_major__ < 20
+   // clang 19 refuses the default argument of current() in templates.
+   public:
+#else
    private:
+#endif
     explicit PrivateTag() = default;
     friend class SourceLocation;
   };
