//
#ifndef _TtC10JetfuelSDK16ViewportObserver_h
#define _TtC10JetfuelSDK16ViewportObserver_h
@import Foundation;

@class NSObject, Swift.Bool, _$sSa -> _$s10Foundation21NSKeyValueObservationCMn, _$sSaySOG, _$sSo6UIViewCSgXw, _$sySbc;

@interface JetfuelSDK.ViewportObserver : NSObject { // (Swift)
    /* instance variables */
    Swift.Bool isOnScreen;
    weak __C.UIView? view;
    (Swift.Bool) -> () onChange;
    Swift.Array -> nominal type descriptor for Foundation.NSKeyValueObservation scrollObservations;
    [Swift.ObjectIdentifier] observedScrollViews;
}

/* instance methods */
- (id)init;

@end

#endif /* _TtC10JetfuelSDK16ViewportObserver_h */
