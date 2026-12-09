//
#ifndef _TtC12XVideoEditor16EditorOutsideTap_h
#define _TtC12XVideoEditor16EditorOutsideTap_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, XVideoEditor.EditorInteractionState.OutsideTap ?, XVideoEditor.VideoEditorV2ViewController ?, _$sSo22UITapGestureRecognizerC;

@interface XVideoEditor.EditorOutsideTap : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UITapGestureRecognizer _tap;
    XVideoEditor.VideoEditorV2ViewController ? _screen;
    XVideoEditor.EditorInteractionState.OutsideTap ? _outsideTap;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)_didTap;
- (id)init;

@end

#endif /* _TtC12XVideoEditor16EditorOutsideTap_h */
