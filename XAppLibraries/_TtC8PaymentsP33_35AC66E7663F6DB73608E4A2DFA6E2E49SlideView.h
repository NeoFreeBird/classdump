//
#ifndef _TtC8PaymentsP33_35AC66E7663F6DB73608E4A2DFA6E2E49SlideView_h
#define _TtC8PaymentsP33_35AC66E7663F6DB73608E4A2DFA6E2E49SlideView_h
@import Foundation;

@class UIView;

@interface Payments.(SlideView in _35AC66E7663F6DB73608E4A2DFA6E2E4) : UIView { // (Swift)
    /* instance variables */
    @40@0:8:16@24@32 imageView;
    @40@0:8:16@24@32 lightImageURL;
    @40@0:8:16@24@32 darkImageURL;
    @40@0:8:16@24@32 imagePipeline;
    @40@0:8:16@24@32 imageFetchOperation;
}

/* instance methods */
- (id)initWithCoder:(id)coder;
- (void)layoutSubviews;
- (void)traitCollectionDidChange:(id)change;
- (void)didMoveToWindow;
- (id)initWithFrame:(struct CGRect { struct CGPoint { double x0; double x1; } x0; struct CGSize { double x0; double x1; } x1; })frame;

@end

#endif /* _TtC8PaymentsP33_35AC66E7663F6DB73608E4A2DFA6E2E49SlideView_h */
