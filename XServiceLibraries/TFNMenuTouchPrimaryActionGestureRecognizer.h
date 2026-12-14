//
#ifndef TFNMenuTouchPrimaryActionGestureRecognizer_h
#define TFNMenuTouchPrimaryActionGestureRecognizer_h
@import Foundation;

@class UIGestureRecognizer;

@interface TFNMenuTouchPrimaryActionGestureRecognizer : UIGestureRecognizer {
    /* instance variables */
    id /* block */ _handler;
    double _startTime;
    struct CGPoint { double x; double y; } _startPoint;
    _Bool _tracking;
}

/* class methods */
+ (void)installOnControl:(id)control handler:(id /* block */)handler;

/* instance methods */
- (void)_tfn_runHandler;
- (void)_tfn_controlDidTouchUpInside:(id)inside event:(id)event;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesMoved:(id)moved withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)_tfn_holdDidElapse;
- (void)_tfn_finish:(long long)_tfn_finish;
- (void)_tfn_stopTracking;
- (void)reset;

@end

#endif /* TFNMenuTouchPrimaryActionGestureRecognizer_h */
