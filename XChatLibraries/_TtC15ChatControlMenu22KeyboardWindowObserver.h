//
#ifndef _TtC15ChatControlMenu22KeyboardWindowObserver_h
#define _TtC15ChatControlMenu22KeyboardWindowObserver_h
@import Foundation;

@class NSObject, Swift.Bool, _$sSa -> ChatControlMenu.KeyboardWindowObserver.WeakWindow;

@interface ChatControlMenu.KeyboardWindowObserver : NSObject { // (Swift)
    /* instance variables */
    Swift.Bool isKeyboardVisible;
    Swift.Array -> ChatControlMenu.KeyboardWindowObserver.WeakWindow keyboardWindows;
}

/* instance methods */
- (id)init;
- (void)keyboardWillHide;
- (void)keyboardWillShow:(id)show;
- (void)windowDidBecomeVisible:(id)visible;

@end

#endif /* _TtC15ChatControlMenu22KeyboardWindowObserver_h */
