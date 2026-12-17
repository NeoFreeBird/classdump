//
#ifndef _TtC10JetfuelSDK33JetHoldOrHorizontalDragRecognizer_h
#define _TtC10JetfuelSDK33JetHoldOrHorizontalDragRecognizer_h
@import Foundation;

@class JetfuelSDK.JetHoldOrHorizontalDragRecognizer.Thresholds, Swift.Bool, UIGestureRecognizer, _$s8Dispatch0A8WorkItemCMn ?, _$sSo7UITouchCSg, __C.CGPoint;

@interface JetfuelSDK.JetHoldOrHorizontalDragRecognizer : UIGestureRecognizer { // (Swift)
    /* instance variables */
    JetfuelSDK.JetHoldOrHorizontalDragRecognizer.Thresholds thresholds;
    __C.UITouch? trackedTouch;
    __C.CGPoint startWindowPoint;
    __C.CGPoint latestViewPoint;
    nominal type descriptor for Dispatch.DispatchWorkItem ? holdWorkItem;
    Swift.Bool awaitingRecognition;
}

/* instance methods */
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesMoved:(id)moved withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)reset;
- (id)initWithTarget:(id)target action:(SEL)action;

@end

#endif /* _TtC10JetfuelSDK33JetHoldOrHorizontalDragRecognizer_h */
