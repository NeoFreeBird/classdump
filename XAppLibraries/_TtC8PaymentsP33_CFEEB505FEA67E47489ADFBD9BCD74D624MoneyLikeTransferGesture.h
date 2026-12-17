//
#ifndef _TtC8PaymentsP33_CFEEB505FEA67E47489ADFBD9BCD74D624MoneyLikeTransferGesture_h
#define _TtC8PaymentsP33_CFEEB505FEA67E47489ADFBD9BCD74D624MoneyLikeTransferGesture_h
@import Foundation;

@class NSObject;

@interface Payments.(MoneyLikeTransferGesture in _CFEEB505FEA67E47489ADFBD9BCD74D6) : NSObject { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 gestureRecognizer;
    @40@0:8:16@24@32 viewController;
    @40@0:8:16@24@32 purpose;
    @40@0:8:16@24@32 amounts;
    @40@0:8:16@24@32 overlay;
    @40@0:8:16@24@32 initialTouchY;
    @40@0:8:16@24@32 amountLocalMicro;
    @40@0:8:16@24@32 isCancelling;
    @40@0:8:16@24@32 haptics;
}

/* instance methods */
- (void)handleGesture:(id)gesture;
- (id)init;

@end

#endif /* _TtC8PaymentsP33_CFEEB505FEA67E47489ADFBD9BCD74D624MoneyLikeTransferGesture_h */
