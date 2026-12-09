//
#ifndef _TtC12XVideoEditor38TrackedTouchLongPressGestureRecognizer_h
#define _TtC12XVideoEditor38TrackedTouchLongPressGestureRecognizer_h
@import Foundation;

@class UILongPressGestureRecognizer, _$sSo7UITouchCSg;

@interface XVideoEditor.TrackedTouchLongPressGestureRecognizer : UILongPressGestureRecognizer { // (Swift)
    /* instance variables */
    __C.UITouch? _trackedTouch;
}

/* instance methods */
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)reset;
- (id)initWithTarget:(id)target action:(SEL)action;

@end

#endif /* _TtC12XVideoEditor38TrackedTouchLongPressGestureRecognizer_h */
