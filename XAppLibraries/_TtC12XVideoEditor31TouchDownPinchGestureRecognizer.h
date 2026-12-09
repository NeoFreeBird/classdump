//
#ifndef _TtC12XVideoEditor31TouchDownPinchGestureRecognizer_h
#define _TtC12XVideoEditor31TouchDownPinchGestureRecognizer_h
@import Foundation;

@class UIPinchGestureRecognizer, XVideoEditor.TouchDowns;

@interface XVideoEditor.TouchDownPinchGestureRecognizer : UIPinchGestureRecognizer { // (Swift)
    /* instance variables */
    XVideoEditor.TouchDowns touchDowns;
}

/* instance methods */
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)ignoreTouch:(id)touch forEvent:(id)event;
- (void)reset;
- (id)initWithTarget:(id)target action:(SEL)action;

@end

#endif /* _TtC12XVideoEditor31TouchDownPinchGestureRecognizer_h */
