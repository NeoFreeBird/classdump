//
#ifndef TFNMenuTouchAttemptObserver_h
#define TFNMenuTouchAttemptObserver_h
@import Foundation;

#include "UIGestureRecognizerDelegate-Protocol.h"

@class NSString, UIGestureRecognizer, UITouch;

@interface TFNMenuTouchAttemptObserver : UIGestureRecognizer <UIGestureRecognizerDelegate> {
    /* instance variables */
    id /* block */ _handler;
    UITouch *_touch;
    long long _phase;
    double _startTime;
    double _endTime;
    struct CGPoint { double x; double y; } _startPoint;
    _Bool _isCancelled;
    _Bool _isDeliberate;
}

@property (readonly) unsigned long long hash;
@property (readonly) Class superclass;
@property (readonly, copy) NSString *description;
@property (readonly, copy) NSString *debugDescription;

/* class methods */
+ (id)installOnControl:(id)control handler:(id /* block */)handler;

/* instance methods */
- (void)noteActivation;
- (void)discardPendingAttempt;
- (void)touchesBegan:(id)began withEvent:(id)event;
- (void)touchesMoved:(id)moved withEvent:(id)event;
- (void)touchesEnded:(id)ended withEvent:(id)event;
- (void)touchesCancelled:(id)cancelled withEvent:(id)event;
- (void)reset;
- (_Bool)canPreventGestureRecognizer:(id)recognizer;
- (_Bool)canBePreventedByGestureRecognizer:(id)recognizer;
- (_Bool)gestureRecognizer:(id)recognizer shouldRecognizeSimultaneouslyWithGestureRecognizer:(id)recognizer;
- (void)_tfn_touchesDidFinish:(id)finish cancelled:(_Bool)cancelled;
- (void)_tfn_touchDidFinishCancelled:(_Bool)cancelled;
- (void)_tfn_resolvePendingAttempt;
- (void)_tfn_becomeIdle;
- (void)_tfn_reportAcceptedWithDuration:(double)duration;
- (long long)_tfn_kindForDuration:(double)duration holdTolerance:(double)tolerance;
- (void)_tfn_reportKind:(long long)kind result:(long long)result duration:(double)duration;

@end

#endif /* TFNMenuTouchAttemptObserver_h */
