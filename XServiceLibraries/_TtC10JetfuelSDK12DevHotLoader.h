//
#ifndef _TtC10JetfuelSDK12DevHotLoader_h
#define _TtC10JetfuelSDK12DevHotLoader_h
@import Foundation;

@class JetfuelSDK.Atom JetfuelSDK.DevSettings.Status, NSObject, Swift.Bool, _$s10Foundation3URLVMn ?, _$s7Combine14AnyCancellableCMn ?, _$sSo12NSURLSessionCSg, _$sSo25NSURLSessionWebSocketTaskCSg;

@interface JetfuelSDK.DevHotLoader : NSObject { // (Swift)
    /* instance variables */
    JetfuelSDK.Atom JetfuelSDK.DevSettings.Status atom;
    __C.NSURLSessionWebSocketTask? webSocketTask;
    nominal type descriptor for Combine.AnyCancellable ? sub;
    Swift.Bool isDev;
    nominal type descriptor for Foundation.URL ? url;
    nominal type descriptor for Foundation.URL ? connectedURL;
    __C.NSURLSession? session;
}

/* instance methods */
- (void)dealloc;
- (id)init;

@end

#endif /* _TtC10JetfuelSDK12DevHotLoader_h */
