//
#ifndef _TtC10JetfuelSDK14JetSpinnerView_h
#define _TtC10JetfuelSDK14JetSpinnerView_h
@import Foundation;

@class Swift.Bool, UIActivityIndicatorView, _$s7Combine14AnyCancellableCMn ?;

@interface JetfuelSDK.JetSpinnerView : UIActivityIndicatorView { // (Swift)
    /* instance variables */
    Swift.Bool isAppeared;
    Swift.Bool isAppActive;
    nominal type descriptor for Combine.AnyCancellable ? foregroundCancellable;
}

/* instance methods */
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;
- (id)initWithCoder:(id)coder;
- (void)didMoveToWindow;
- (id)initWithActivityIndicatorStyle:(long long)style;

@end

#endif /* _TtC10JetfuelSDK14JetSpinnerView_h */
