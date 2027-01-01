$NetBSD$

clang 19 confuses the template parameter with the member of that name.

--- base/i18n/icubridge/date_time_formatter.h.orig
+++ base/i18n/icubridge/date_time_formatter.h
@@ -134,12 +134,12 @@
   class BASE_I18N_EXPORT Builder;
 };
 template <DateTimeFormatterOptions::FormatIdentifier component_type_value,
-          DateTimeFormatterOptions::ItemLength length>
+          DateTimeFormatterOptions::ItemLength length_value>
 class BASE_I18N_EXPORT DateTimeFormatterOptions::Builder {
  public:
   // Returns the constructed DateTimeFormatterOptions object.
   DateTimeFormatterOptions Get() const {
-    static_assert(length != DateTimeFormatterOptions::ItemLength::kNone,
+    static_assert(length_value != DateTimeFormatterOptions::ItemLength::kNone,
                   "A length must be specified (Short(), Medium(), Long(), or "
                   "Full()) before converting to Options.");
     DateTimeFormatterOptions options;
@@ -148,7 +148,7 @@
     options.time_precision = time_precision_;
     options.hour_clock_type = hour_clock_type_;
     options.am_pm_clock_type = am_pm_clock_type_;
-    options.length = length;
+    options.length = length_value;
     return options;
   }
 
