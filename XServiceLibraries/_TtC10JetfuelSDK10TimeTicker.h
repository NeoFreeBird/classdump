//
#ifndef _TtC10JetfuelSDK10TimeTicker_h
#define _TtC10JetfuelSDK10TimeTicker_h
@import Foundation;

@class Swift.Bool, _$s7Combine14AnyCancellableCMn ?, _$sSbyScMYcc, _$sSdSgycSg, _$sSo7NSTimerCSg, _$syycSg, _TtCs12_SwiftObject;

@interface JetfuelSDK.TimeTicker : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSTimer? timer;
    Swift.Bool isPaused;
    nominal type descriptor for Combine.AnyCancellable ? lifecycleCancellable;
    (() -> Swift.Double?)? nextDelay;
    (() -> ())? tick;
    @Swift.MainActor () -> Swift.Bool isBackgrounded;
}

@end

#endif /* _TtC10JetfuelSDK10TimeTicker_h */
