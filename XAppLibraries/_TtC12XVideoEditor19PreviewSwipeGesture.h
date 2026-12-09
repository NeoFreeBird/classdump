//
#ifndef _TtC12XVideoEditor19PreviewSwipeGesture_h
#define _TtC12XVideoEditor19PreviewSwipeGesture_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, XVideoEditor.PreviewSwipe _$scSg ->, XVideoEditor.PreviewSwipe way_ __C.CGPoint starttSg, XVideoEditor.TouchDownPanGestureRecognizer, _$sSbSo7UITouchCc;

@interface XVideoEditor.PreviewSwipeGesture : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    XVideoEditor.PreviewSwipe _$scSg -> onSwipe;
    Swift.Bool XVideoEditor.PreviewSwipe function type (escaping) mayBegin;
    (__C.UITouch) -> Swift.Bool mayReceive;
    XVideoEditor.TouchDownPanGestureRecognizer _pan;
    XVideoEditor.PreviewSwipe way_ __C.CGPoint starttSg _swipe;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (void)_didPan:(id)pan;
- (id)init;

@end

#endif /* _TtC12XVideoEditor19PreviewSwipeGesture_h */
