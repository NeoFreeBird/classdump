//
#ifndef _TtC10JetfuelSDK11WebViewPool_h
#define _TtC10JetfuelSDK11WebViewPool_h
@import Foundation;

@class JetfuelSDK.LRUCache _$sSOSo9WKWebViewC4view_SSSg4hostt, _$sSo6NSLockC, _TtCs12_SwiftObject;

@interface JetfuelSDK.WebViewPool : Swift._SwiftObject { // (Swift)
    /* instance variables */
    JetfuelSDK.LRUCache Swift.ObjectIdentifier(view: __C.WKWebView, host: Swift.String?) cache;
    __C.NSLock lock;
}

@end

#endif /* _TtC10JetfuelSDK11WebViewPool_h */
