//
#ifndef _TtC10JetfuelSDK7Runtime_h
#define _TtC10JetfuelSDK7Runtime_h
@import Foundation;

@class JetfuelSDK.ActionStorage, JetfuelSDK.AtomStorageProtocol, JetfuelSDK.Auth ??, JetfuelSDK.DefaultCache, JetfuelSDK.DevSettings ?, JetfuelSDK.ImageFilter.Cache, JetfuelSDK.MediaLoader ??, JetfuelSDK.Network ??, JetfuelSDK.Runtime.Config, _TtCs12_SwiftObject;

@interface JetfuelSDK.Runtime : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.Auth ?? $__lazy_storage_$_auth;
    JetfuelSDK.Network ?? $__lazy_storage_$_network;
    JetfuelSDK.MediaLoader ?? $__lazy_storage_$_mediaLoader;
    JetfuelSDK.DefaultCache cache;
    JetfuelSDK.AtomStorageProtocol atomStorage;
    JetfuelSDK.ActionStorage actionStorage;
    JetfuelSDK.ImageFilter.Cache filteredImages;
    JetfuelSDK.DevSettings ? $__lazy_storage_$_devSettings;
    JetfuelSDK.Runtime.Config config;
}

@end

#endif /* _TtC10JetfuelSDK7Runtime_h */
