//
#ifndef _TtC12XVideoEditor34TouchDownRotationGestureRecognizer_h
#define _TtC12XVideoEditor34TouchDownRotationGestureRecognizer_h
@import Foundation;

@class UIRotationGestureRecognizer, XVideoEditor.TouchDowns;

@interface XVideoEditor.TouchDownRotationGestureRecognizer : UIRotationGestureRecognizer { // (Swift)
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

#endif /* _TtC12XVideoEditor34TouchDownRotationGestureRecognizer_h */
