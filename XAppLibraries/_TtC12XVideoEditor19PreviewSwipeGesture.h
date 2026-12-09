//
#ifndef _TtC12XVideoEditor19PreviewSwipeGesture_h
#define _TtC12XVideoEditor19PreviewSwipeGesture_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, XVideoEditor.PreviewSwipeGesture.Tracking _$scSg ->, XVideoEditor.TouchDownPanGestureRecognizer, _$sSbSo7UITouchCc, __C.CGPoint ?;

@interface XVideoEditor.PreviewSwipeGesture : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    XVideoEditor.PreviewSwipeGesture.Tracking _$scSg -> onTrack;
    Swift.Bool XVideoEditor.PreviewSwipe function type (escaping) mayBegin;
    (__C.UITouch) -> Swift.Bool mayReceive;
    XVideoEditor.TouchDownPanGestureRecognizer _pan;
    __C.CGPoint ? _start;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)_didPan:(id)pan;
- (id)init;

@end

#endif /* _TtC12XVideoEditor19PreviewSwipeGesture_h */
