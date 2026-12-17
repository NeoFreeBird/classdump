//
#ifndef _TtC10JetfuelSDK22ModAnimationController_h
#define _TtC10JetfuelSDK22ModAnimationController_h
@import Foundation;

@class _$sSo11NSHashTableCySo6UIViewCG, _TtCs12_SwiftObject;

@interface JetfuelSDK.ModAnimationController : Swift._SwiftObject { // (Swift)
    /* instance variables */
    __C.NSHashTable<__C.UIView> trackedViews;
}

/* instance methods */
- (void)handleDidEnterBackground;
- (void)handleWillEnterForeground;
- (void)handleReduceMotionChanged;

@end

#endif /* _TtC10JetfuelSDK22ModAnimationController_h */
