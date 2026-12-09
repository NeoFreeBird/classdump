//
#ifndef _TtC12XVideoEditor22PreviewFramingGestures_h
#define _TtC12XVideoEditor22PreviewFramingGestures_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSObject, Swift.Bool, XVideoEditor.PreviewFramingGestures.Event _$scSg ->, XVideoEditor.PreviewFramingGestures.Session, XVideoEditor.TouchDownPanGestureRecognizer, XVideoEditor.TouchDownPinchGestureRecognizer, __C.CGRect _$syc;

@interface XVideoEditor.PreviewFramingGestures : NSObject <UIGestureRecognizerDelegate> { // (Swift)
    /* instance variables */
    XVideoEditor.PreviewFramingGestures.Event _$scSg -> onEvent;
    Swift.Bool isEnabled;
    XVideoEditor.TouchDownPanGestureRecognizer _pan;
    XVideoEditor.TouchDownPinchGestureRecognizer _pinch;
    XVideoEditor.PreviewFramingGestures.Session _session;
    __C.CGRect _$syc _canvasRect;
}

/* instance methods */
- (_Bool)gestureRecognizerShouldBegin:(id)begin;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)_didPan:(id)pan;
- (void)_didPinch:(id)pinch;
- (id)init;

@end

#endif /* _TtC12XVideoEditor22PreviewFramingGestures_h */
