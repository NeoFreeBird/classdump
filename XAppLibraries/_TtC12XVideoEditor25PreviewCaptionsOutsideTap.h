//
#ifndef _TtC12XVideoEditor25PreviewCaptionsOutsideTap_h
#define _TtC12XVideoEditor25PreviewCaptionsOutsideTap_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, XVideoEditor.VideoEditorV2ViewController ?, _$sSo22UITapGestureRecognizerC;

@interface XVideoEditor.PreviewCaptionsOutsideTap : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    __C.UITapGestureRecognizer _tap;
    XVideoEditor.VideoEditorV2ViewController ? _screen;
}

/* instance methods */
- (_Bool)gestureRecognizer:(id)recognizer shouldReceiveTouch:(id)touch;
- (void)_didTap;
- (id)init;

@end

#endif /* _TtC12XVideoEditor25PreviewCaptionsOutsideTap_h */
