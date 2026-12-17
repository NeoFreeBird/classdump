//
#ifndef _TtC7MoneyUIP33_B98EEF40C037FB69E69483E826EA5D3322MoneyHoldToSendGesture_h
#define _TtC7MoneyUIP33_B98EEF40C037FB69E69483E826EA5D3322MoneyHoldToSendGesture_h
@import Foundation;

@class NSObject;

@interface MoneyUI.(MoneyHoldToSendGesture in _B98EEF40C037FB69E69483E826EA5D33) : NSObject { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 gestureRecognizer;
    @40@0:8:16@24@32 viewController;
    @40@0:8:16@24@32 purpose;
    @40@0:8:16@24@32 amounts;
    @40@0:8:16@24@32 overlay;
    @40@0:8:16@24@32 initialTouchY;
    @40@0:8:16@24@32 amountLocalMicro;
    @40@0:8:16@24@32 isCancelling;
    @40@0:8:16@24@32 isLettingGo;
    @40@0:8:16@24@32 haptics;
}

/* instance methods */
- (void)handleGesture:(id)gesture;
- (void)dealloc;
- (id)init;

@end

#endif /* _TtC7MoneyUIP33_B98EEF40C037FB69E69483E826EA5D3322MoneyHoldToSendGesture_h */
