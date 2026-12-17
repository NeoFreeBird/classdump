//
#ifndef _TtC21ChatMessageActionTray29MessageActionTrayPressTracker_h
#define _TtC21ChatMessageActionTray29MessageActionTrayPressTracker_h
@import Foundation;

@class NSObject, Swift.Bool, _$sSo28UILongPressGestureRecognizerCSgXw, _$sSo6UIViewCSgXw, _$syycSg, __C.CGPoint, __C.CGPoint _$scSg ->;

@interface ChatMessageActionTray.MessageActionTrayPressTracker : NSObject { // (Swift)
    /* instance variables */
    (() -> ())? onCancel;
    __C.CGPoint _$scSg -> onMove;
    __C.CGPoint _$scSg -> onRelease;
    weak __C.UIView? coordinateView;
    weak __C.UILongPressGestureRecognizer? gestureRecognizer;
    Swift.Bool isActive;
    __C.CGPoint startLocation;
}

/* instance methods */
- (void)handlePress:(id)press;
- (id)init;

@end

#endif /* _TtC21ChatMessageActionTray29MessageActionTrayPressTracker_h */
