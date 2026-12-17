//
#ifndef _TtC10JetfuelSDK19AVPlayerAudioEngine_h
#define _TtC10JetfuelSDK19AVPlayerAudioEngine_h
@import Foundation;

@class Swift.Bool, _$s10Foundation3URLVMn ?, _$s10Foundation4UUIDVMn, _$s7Combine14AnyCancellableCMn ?, _$sSo8AVPlayerCSg, _$sSo8NSObject_pSg, _$sySbc, _$sySd_SdSgtcSg, _$sypSg, _$syycSg, _TtCs12_SwiftObject;

@interface JetfuelSDK.AVPlayerAudioEngine : Swift._SwiftObject { // (Swift)
    /* instance variables */
    ((Swift.Double, Swift.Double?) -> ())? onProgress;
    (() -> ())? onEnded;
    (() -> ())? onFailed;
    __C.AVPlayer? player;
    __C.AVPlayer? timeObserverOwner;
    Any? timeObserverToken;
    __C.NSObject? endObserver;
    nominal type descriptor for Combine.AnyCancellable ? failureObserver;
    nominal type descriptor for Foundation.URL ? loadedURL;
    nominal type descriptor for Foundation.UUID playbackToken;
    Swift.Bool holdsSession;
    (Swift.Bool) -> () setSessionActive;
}

@end

#endif /* _TtC10JetfuelSDK19AVPlayerAudioEngine_h */
