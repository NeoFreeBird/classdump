//
#ifndef _TtC14T1TwitterSwift28ShowLessTapGestureRecognizer_h
#define _TtC14T1TwitterSwift28ShowLessTapGestureRecognizer_h
@import Foundation;

@class Swift.Bool, UITapGestureRecognizer, _$sSbSo7UITouchCcSg, _$sySbcSg, _$syycSg;

@interface T1TwitterSwift.ShowLessTapGestureRecognizer : UITapGestureRecognizer { // (Swift)
    /* instance variables */
    ((__C.UITouch) -> Swift.Bool)? acceptsTouch;
    ((Swift.Bool) -> ())? onPressChange;
    (() -> ())? onTap;
    Swift.Bool isTrackingTouch;
}

/* instance methods */
- (id)initWithTarget:(id)target action:(SEL)action;
- (_Bool)shouldReceiveEvent:(id)event;
- (_Bool)shouldBeRequiredToFailByGestureRecognizer:(id)recognizer;
- (void)reset;
- (void)recognize;

@end

#endif /* _TtC14T1TwitterSwift28ShowLessTapGestureRecognizer_h */
