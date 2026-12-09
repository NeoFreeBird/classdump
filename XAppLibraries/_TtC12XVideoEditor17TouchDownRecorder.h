//
#ifndef _TtC12XVideoEditor17TouchDownRecorder_h
#define _TtC12XVideoEditor17TouchDownRecorder_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class UIGestureRecognizer, XVideoEditor.TouchDownRecorder.TouchDown ?, XVideoEditor.TouchDownRecorder.TouchDown _$scSg ->;

@interface XVideoEditor.TouchDownRecorder : UIGestureRecognizer <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    XVideoEditor.TouchDownRecorder.TouchDown _$scSg -> onTouchDown;
    XVideoEditor.TouchDownRecorder.TouchDown ? lastTouchDown;
}

/* instance methods */
- (id)init;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)initWithTarget:(id)target action:(SEL)action;

@end

#endif /* _TtC12XVideoEditor17TouchDownRecorder_h */
