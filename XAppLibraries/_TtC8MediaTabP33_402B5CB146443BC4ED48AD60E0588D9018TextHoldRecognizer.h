//
#ifndef _TtC8MediaTabP33_402B5CB146443BC4ED48AD60E0588D9018TextHoldRecognizer_h
#define _TtC8MediaTabP33_402B5CB146443BC4ED48AD60E0588D9018TextHoldRecognizer_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class UILongPressGestureRecognizer;

@interface MediaTab.(TextHoldRecognizer in _402B5CB146443BC4ED48AD60E0588D90) : UILongPressGestureRecognizer <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 interaction;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (id)initWithTarget:(id)target action:(SEL)action;

@end

#endif /* _TtC8MediaTabP33_402B5CB146443BC4ED48AD60E0588D9018TextHoldRecognizer_h */
