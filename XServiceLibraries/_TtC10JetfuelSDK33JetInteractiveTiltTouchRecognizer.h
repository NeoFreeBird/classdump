//
#ifndef _TtC10JetfuelSDK33JetInteractiveTiltTouchRecognizer_h
#define _TtC10JetfuelSDK33JetInteractiveTiltTouchRecognizer_h
@import Foundation;

#include "_TtC10JetfuelSDK33JetHoldOrHorizontalDragRecognizer.h"

@class _$syycSg, __C.CGPoint _$scSg ->;

@interface JetfuelSDK.JetInteractiveTiltTouchRecognizer : JetfuelSDK.JetHoldOrHorizontalDragRecognizer { // (Swift)
    /* instance variables */
    (() -> ())? onWillBeginTracking;
    __C.CGPoint _$scSg -> onImmediateTouchPreview;
    (() -> ())? onCancelPreview;
}

/* instance methods */
- (_Bool)canPreventGestureRecognizer:(id)recognizer;

@end

#endif /* _TtC10JetfuelSDK33JetInteractiveTiltTouchRecognizer_h */
