$NetBSD$

clang < 21 does not have the 0o prefix.

--- components/named_mojo_ipc_server/named_mojo_server_endpoint_connector_linux.cc.orig
+++ components/named_mojo_ipc_server/named_mojo_server_endpoint_connector_linux.cc
@@ -134,7 +134,7 @@
   if (!options_.require_same_peer_user) {
     // Allow any user to write to the UDS. fchmod doesn't work after bind(), so
     // we need to call chmod on the socket filename, which is the server name.
-    if (chmod(options_.server_name.c_str(), 0o666) != 0) {
+    if (chmod(options_.server_name.c_str(), 0666) != 0) {
       PLOG(ERROR) << "chmod failed";
       return false;
     }
